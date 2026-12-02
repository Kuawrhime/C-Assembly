/*
** KORO PROJECT, 2026
** minilibC
** File description:
** Tests of the file descriptor and file system wrappers
*/

#include <errno.h>
#include <fcntl.h>
#include <string.h>
#include <unistd.h>
#include "tests.h"

#define TEMP_DIRECTORY "minilibc_test_dir"

static void test_pipe_io(void)
{
    int (*my_pipe)(int *) = load("pipe");
    ssize_t (*my_write)(int, const void *, size_t) = load("write");
    ssize_t (*my_read)(int, void *, size_t) = load("read");
    int (*my_close)(int) = load("close");
    int fds[2];
    char buffer[8] = {0};

    CHECK("pipe", my_pipe(fds) == 0);
    CHECK("write", my_write(fds[1], "ping", 4) == 4);
    CHECK("read", my_read(fds[0], buffer, sizeof(buffer)) == 4);
    CHECK("read", memcmp(buffer, "ping", 4) == 0);
    CHECK("close", my_close(fds[0]) == 0 && my_close(fds[1]) == 0);
    errno = 0;
    CHECK("close", my_close(-1) == -1 && errno == EBADF);
    errno = 0;
    CHECK("write", my_write(-1, "x", 1) == -1 && errno == EBADF);
}

static void test_dup_lseek(void)
{
    int (*my_dup)(int) = load("dup");
    int (*my_dup2)(int, int) = load("dup2");
    off_t (*my_lseek)(int, off_t, int) = load("lseek");
    int fds[2];
    int copy;

    CHECK("dup", pipe(fds) == 0);
    copy = my_dup(fds[1]);
    CHECK("dup", copy > fds[1]);
    CHECK("dup2", my_dup2(fds[0], 100) == 100);
    errno = 0;
    CHECK("lseek", my_lseek(fds[0], 0, SEEK_SET) == -1 && errno == ESPIPE);
    close(copy);
    close(100);
    close(fds[0]);
    close(fds[1]);
}

static void test_create_files(void)
{
    int (*my_mkdir)(const char *, mode_t) = load("mkdir");
    int (*my_chdir)(const char *) = load("chdir");
    int (*my_open)(const char *, int, mode_t) = load("open");
    off_t (*my_lseek)(int, off_t, int) = load("lseek");
    int (*my_access)(const char *, int) = load("access");
    int fd;

    CHECK("mkdir", my_mkdir(TEMP_DIRECTORY, 0700) == 0);
    CHECK("access", my_access(TEMP_DIRECTORY, F_OK) == 0);
    CHECK("chdir", my_chdir(TEMP_DIRECTORY) == 0);
    fd = my_open("file", O_CREAT | O_WRONLY | O_TRUNC, 0600);
    CHECK("open", fd >= 0);
    CHECK("open", write(fd, "12345", 5) == 5);
    CHECK("lseek", my_lseek(fd, 0, SEEK_CUR) == 5);
    CHECK("lseek", my_lseek(fd, 1, SEEK_SET) == 1);
    close(fd);
    errno = 0;
    CHECK("open", my_open("missing/file", O_RDONLY, 0) == -1);
    CHECK("open", errno == ENOENT);
}

static void test_remove_files(void)
{
    int (*my_unlink)(const char *) = load("unlink");
    int (*my_rmdir)(const char *) = load("rmdir");
    int (*my_chdir)(const char *) = load("chdir");
    int (*my_access)(const char *, int) = load("access");

    CHECK("unlink", my_unlink("file") == 0);
    errno = 0;
    CHECK("access", my_access("file", F_OK) == -1 && errno == ENOENT);
    errno = 0;
    CHECK("unlink", my_unlink("file") == -1 && errno == ENOENT);
    CHECK("chdir", my_chdir("..") == 0);
    CHECK("rmdir", my_rmdir(TEMP_DIRECTORY) == 0);
    errno = 0;
    CHECK("rmdir", my_rmdir(TEMP_DIRECTORY) == -1 && errno == ENOENT);
}

void test_unistd_io(void)
{
    test_pipe_io();
    test_dup_lseek();
    test_create_files();
    test_remove_files();
}
