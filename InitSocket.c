#include "Common.h"

int main(int argc, char *argv[])
{
    SOCKET sock = socket(AF_INET, SOCK_STREAM, 0);
    
    if (sock == INVALID_SOCKET) 
    {
        err_quit("socket()");
    }
    
    printf("[알림] 소켓 생성 성공! (소켓 번호: %d)\n", sock);

    close(sock);
    
    return 0;
}
