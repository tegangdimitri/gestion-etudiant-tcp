#include "client_handler.h"
#include "request_hander.h"
#include "net_utils.h"
#include "protocol.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
void *handle_client(void *arg) {
    int sock = *(int*)arg; free(arg);
    char line[MAX_LINE];
    while (1) {
        ssize_t n = recv_line(sock, line, sizeof(line));
        if (n <= 0) break;
        char resp[MAX_LINE];
        if (handle_request(line, resp, sizeof(resp)) == 1) {
            send_all(sock, resp, strlen(resp));
            break;
        }
        send_all(sock, resp, strlen(resp));
    }
    close(sock);
    return NULL;
}