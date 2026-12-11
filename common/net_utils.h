
#ifndef NET_UTILS_H
#define NET_UTILS_H
#include <sys/types.h>
ssize_t recv_line(int fd, char *buf, size_t max);
int send_all(int fd, const char *buf, size_t len);
#endif