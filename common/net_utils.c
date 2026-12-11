
#include "net_utils.h"
#include <unistd.h>
#include <errno.h>
#include <sys/socket.h>

ssize_t recv_line(int fd, char *buf, size_t max) {
    size_t n = 0;
    while (n < max - 1) {
        char c;
        ssize_t r = recv(fd, &c, 1, 0);
        if (r == 1) {
            if (c == '\n') break;
            buf[n++] = c;
        } else if (r == 0) {
            if (n == 0) return 0;
            break;
        } else {
            if (errno == EINTR) continue;
            return -1;
        }
    }
    buf[n] = '\0';
    return (ssize_t)n;
}

int send_all(int fd, const char *buf, size_t len) {
    size_t sent = 0;
    while (sent < len) {
        ssize_t r = send(fd, buf + sent, len - sent, MSG_NOSIGNAL);
        if (r < 0) { if (errno == EINTR) continue; return -1; }
        sent += (size_t)r;
    }
    return 0;
}