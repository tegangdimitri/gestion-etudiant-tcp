#include "client_tcp.h"
#include "net_utils.h"
#include "protocol.h"
#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
int client_connect(const char *ip, int port) {
    int s = socket(AF_INET, SOCK_STREAM, 0);
    struct sockaddr_in a = {0};
    a.sin_family = AF_INET;
    a.sin_port = htons(port);
    a.sin_addr.s_addr = inet_addr(ip);
    if (connect(s, (struct sockaddr*)&a, sizeof(a)) < 0) { perror("connect"); return -1; }
    return s;
}
int client_send(int sock, const char *msg, char *resp, int size) {
    char tmp[MAX_LINE];
    snprintf(tmp, sizeof(tmp), "%s", msg);
    int len = strlen(tmp);
    if (len == 0 || tmp[len-1] != '\n') { tmp[len++] = '\n'; tmp[len] = '\0'; }
    if (send_all(sock, tmp, strlen(tmp)) < 0) return -1;
    ssize_t n = recv_line(sock, resp, size);
    if (n <= 0) return -1;
    return 0;
}