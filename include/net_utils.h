#ifndef NET_UTILS_H
#define NET_UTILS_H

#include <sys/types.h>

int send_all(int sock, const char *buf, int len);
ssize_t recv_line(int sock, char *buf, int size);

#endif