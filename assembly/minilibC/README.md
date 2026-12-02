# minilibC

Bibliothèque C dynamique (`libasm.so`) écrite en assembleur x86-64, pour
remplacer une partie de la libC du système via `LD_PRELOAD`.
Projet B-ASM-400.

- Langage : x86-64, syntaxe NASM
- Cible : Linux x86-64, ABI System V AMD64
- Outils : `nasm` (assemblage) et `ld` (édition de liens)

## Compilation

```sh
make            # construit libasm.so
make clean      # supprime les fichiers objets
make fclean     # supprime aussi libasm.so
make re         # fclean puis all
make tests_run  # construit la lib et lance les tests
```

## Utilisation

Remplacer les fonctions de la libC d'un programme existant :

```sh
LD_PRELOAD=./libasm.so ls -l
```

Les fonctions présentes dans `libasm.so` sont utilisées à la place de
celles de la glibc ; toutes les autres viennent toujours de la glibc.

## Fonctions

**Obligatoires** : `strlen`, `strchr`, `strrchr`, `memset`, `memcpy`,
`strcmp`, `memmove`, `strncmp`, `strcasecmp`, `strstr`, `strpbrk`,
`strcspn`.

**Bonus du sujet** : `ffs`, `index`, `rindex`, `strfry`, `memfrob`,
`syscall`, `strtok`.

**Autres fonctions de `string.h` / `strings.h`** : `strnlen`, `strchrnul`,
`memchr`, `memrchr`, `rawmemchr`, `mempcpy`, `memcmp`, `bcmp`, `memccpy`,
`memmem`, `bzero`, `explicit_bzero`, `strcpy`, `stpcpy`, `strncpy`,
`stpncpy`, `strcat`, `strncat`, `strlcpy`, `strlcat`, `strncasecmp`,
`strcasestr`, `strspn`, `strtok_r`, `strsep`, `strdup`, `strndup`,
`ffsl`, `ffsll`.

**`ctype.h`** : `isalnum`, `isalpha`, `isascii`, `isblank`, `iscntrl`,
`isdigit`, `isgraph`, `islower`, `isprint`, `ispunct`, `isspace`,
`isupper`, `isxdigit`, `tolower`, `toupper`, `toascii`.

**`stdlib.h`** : `abs`, `labs`, `llabs`, `atoi`, `atol`, `atoll`,
`strtol`, `strtoll`, `strtoul`, `strtoull`, `bsearch`, `qsort`.

**`unistd.h`** : `read`, `write`, `open`, `close`, `lseek`, `pipe`,
`dup`, `dup2`, `access`, `chdir`, `mkdir`, `rmdir`, `unlink`, `kill`,
`getpid`, `getppid`, `getuid`, `geteuid`, `getgid`, `_exit`, `_Exit`.

## Organisation

```
include/          constantes et macros partagées (.inc)
src/internal/     helpers internes : errno, retour des appels système
src/string/       string.h et strings.h
src/ctype/        ctype.h
src/stdlib/       stdlib.h
src/unistd/       appels système de unistd.h
tests/            tests unitaires en C
```

Une fonction par fichier `.asm`. Les fonctions qui en appellent d'autres
passent par des alias internes `__mlc_*`, cachés à l'export : ils ne
peuvent pas être remplacés par la glibc et n'apparaissent pas dans la
table des symboles de `libasm.so`.

## Choix d'implémentation

- **Convention d'appel** : arguments dans `rdi`, `rsi`, `rdx`, `rcx`,
  `r8`, `r9` ; `rbx`, `rbp` et `r12`-`r15` sont préservés ; la pile est
  alignée sur 16 octets avant chaque `call`.
- **Code indépendant de la position** : `default rel`, appels externes
  via `wrt ..plt`, pile marquée non exécutable.
- **errno** : en cas d'erreur, un appel système renvoie `-errno` dans
  `rax`. Les fonctions de la lib écrivent alors ce code dans `errno` (via
  `__errno_location` de la glibc) et renvoient `-1`. C'est aussi le cas
  de `strtol` et `strtoul` pour `ERANGE` et `EINVAL`.
- **memcpy / memset / memmove** : `rep movsb` et `rep stosb`. `memmove`
  copie à l'envers (drapeau `DF` activé) quand la destination chevauche
  la source.
- **qsort** : tri par tas, O(n log n) dans le pire cas, sans récursion ni
  allocation. Il n'est pas stable (le standard ne l'exige pas).
- **strfry** : mélange de Fisher-Yates, piloté par un générateur
  xorshift64 initialisé avec `rdtsc`.
- **ctype** : locale « C » uniquement (ASCII).

## Tests

```sh
make tests_run
```

Les tests chargent `libasm.so` avec `dlopen` et comparent chaque fonction
à la glibc sur les mêmes entrées : valeur de retour, mémoire modifiée,
pointeur de fin et `errno`. Ils couvrent les cas limites (octets ≥ 0x80,
zones qui se chevauchent, débordements, bases invalides, `EOF`).

## Limites

Ce n'est pas la libC complète. Ne sont pas remplacés :

- `malloc` / `free` et leur famille : il faudrait les remplacer toutes
  ensemble (`calloc`, `realloc`, `memalign`, ...) ;
- `printf` et `stdio` : des sorties qui contournent le tampon de la glibc
  arriveraient dans le désordre ;
- `fork` / `exit` : elles font un travail interne à la glibc (handlers
  `atfork` et `atexit`, vidage des tampons) ;
- threads, locales, `math.h`.

Avec la glibc 2.38 et plus, un programme compilé avec `_GNU_SOURCE`
appelle `__isoc23_strtol` au lieu de `strtol` ; cette variante n'est pas
remplacée.
