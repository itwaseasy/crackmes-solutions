#include <stdio.h>
#include <fcntl.h>
#include <sys/uio.h>
#include <unistd.h>

#define BUFFER_SIZE 4096

int main(int argc, char *argv[]) {
    if (argc != 2) {
        return 1;
    }

    int fd = open(argv[1], O_RDONLY);
    if (fd < 0) {
        return 1;
    }

    char buf[BUFFER_SIZE];
    struct iovec iov[1];
    iov[0].iov_base = buf;
    iov[0].iov_len = sizeof(buf) - 1;
    
    ssize_t n;
    
    // The module hooks only the 64-bit read(), readv() goes around it.
    while ((n = readv(fd, iov, 1)) > 0) {
        buf[n] = '\0';
        printf("%s", buf);
    }

    if (n < 0) {
        return 1;
    }

    close(fd);
    return 0;
}
