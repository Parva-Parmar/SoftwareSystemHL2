#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/socket.h>
#include <netinet/in.h>

int main(){
    struct sockaddr_in serv, cli;
    socklen_t sz;
    int sd, nsd;
    char buf[80];

    sd = socket(AF_INET, SOCK_STREAM, 0);
    if (sd < 0) { perror("socket"); exit(1); }

    memset(&serv, 0, sizeof(serv));
    serv.sin_family = AF_INET;
    serv.sin_addr.s_addr = INADDR_ANY;
    serv.sin_port = htons(3558);

    if (bind(sd, (struct sockaddr*)&serv, sizeof(serv)) < 0) {
        perror("bind"); exit(1);
    }

    if (listen(sd, 5) < 0) {
        perror("listen"); exit(1);
    }

    printf("Server listening on port 3558...\n");

    sz = sizeof(cli);
    nsd = accept(sd, (struct sockaddr*)&cli, &sz);
    if (nsd < 0) { perror("accept"); exit(1); }

    read(nsd, buf, sizeof(buf));
    printf("Message from client: %s\n", buf);

    write(nsd, "ACK from Server\n", strlen("ACK from Server\n"));
    close(nsd);
    close(sd);
    return 0;
}


/*
deku@Parva-Parmar:/media/deku/Data/HL2$ ./server
Server listening on port 3558...
Message from client: Hello Server
*/