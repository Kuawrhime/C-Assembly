/*
** KORO PROJECT, 2026
** minilibC
** File description:
** Tests of the process wrappers, syscall and _exit
*/

#include <errno.h>
#include <limits.h>
#include <sys/syscall.h>
#include <sys/wait.h>
#include <unistd.h>
#include "tests.h"

#define EXIT_CODE 42
#define UNKNOWN_SYSCALL 100000

static void test_ids(void)
{
    pid_t (*my_getpid)(void) = load("getpid");
    pid_t (*my_getppid)(void) = load("getppid");
    uid_t (*my_getuid)(void) = load("getuid");
    uid_t (*my_geteuid)(void) = load("geteuid");
    gid_t (*my_getgid)(void) = load("getgid");
    int (*my_kill)(pid_t, int) = load("kill");

    CHECK("getpid", my_getpid() == getpid());
    CHECK("getppid", my_getppid() == getppid());
    CHECK("getuid", my_getuid() == getuid());
    CHECK("geteuid", my_geteuid() == geteuid());
    CHECK("getgid", my_getgid() == getgid());
    CHECK("kill", my_kill(getpid(), 0) == 0);
    errno = 0;
    CHECK("kill", my_kill(INT_MAX, 0) == -1 && errno == ESRCH);
}

static void test_syscall(void)
{
    long (*my_syscall)(long, ...) = load("syscall");

    CHECK("syscall", my_syscall(SYS_getpid) == getpid());
    CHECK("syscall", my_syscall(SYS_write, 1, "", 0) == 0);
    errno = 0;
    CHECK("syscall", my_syscall(UNKNOWN_SYSCALL) == -1 && errno == ENOSYS);
    errno = 0;
    CHECK("syscall", my_syscall(SYS_close, -1) == -1 && errno == EBADF);
}

static void test_exit(const char *name)
{
    void (*my_exit)(int) = load(name);
    int status = 0;
    pid_t child = fork();

    if (child == 0)
        my_exit(EXIT_CODE);
    CHECK(name, child > 0 && waitpid(child, &status, 0) == child);
    CHECK(name, WIFEXITED(status) && WEXITSTATUS(status) == EXIT_CODE);
}

void test_unistd_process(void)
{
    test_ids();
    test_syscall();
    test_exit("_exit");
    test_exit("_Exit");
}
