#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>

int main(){
    struct sockaddr_in serv;
    int sd;
    char buf[80];

    sd = socket(AF_INET, SOCK_STREAM, 0);
    if (sd < 0) { perror("socket"); exit(1); }

    memset(&serv, 0, sizeof(serv));
    serv.sin_family = AF_INET;
    serv.sin_addr.s_addr = inet_addr("127.0.0.1");  
    serv.sin_port = htons(3558);

    if (connect(sd, (struct sockaddr*)&serv, sizeof(serv)) < 0) {
        perror("connect"); exit(1);
    }

    char msg[] = "Hello Server\n";
    write(sd, msg, strlen(msg));

    read(sd, buf, sizeof(buf));
    printf("Message from server: %s\n", buf);

    close(sd);
    return 0;
}


/*
deku@Parva-Parmar:/media/deku/Data/HL2$ ./client
Message from server: ACK from Server
*/