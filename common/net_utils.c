#include "net_utils.h"
#include <unistd.h>
#include <string.h>
int send_all(int sock, const char *buf, int len) {
    int total = 0;
    while (total < len) {
        int n = write(sock, buf + total, len - total);
        if (n <= 0) return -1;
        total += n;
    }
    return total;
}
ssize_t recv_line(int sock, char *buf, int size) {
    int i = 0;
    char c;
    while (i < size - 1) {
        ssize_t n = read(sock, &c, 1);
        if (n <= 0) return n;
        if (c == '\n') break;
        buf[i++] = c;
    }
    buf[i] = '\0';
    return i;
}