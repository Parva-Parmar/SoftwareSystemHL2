#include <stdio.h>
#include <stdlib.h>
#include <sys/ipc.h>
#include <sys/msg.h>

int main() {
    key_t key;
    int msgid;
    key = ftok("msgfile", 65);    
    msgid = msgget(key, 0666);
    if (msgctl(msgid, IPC_RMID, NULL) == -1) {
        perror("msgctl IPC_RMID");
        exit(1);
    }
    printf("Message queue removed successfully (id=%d).\n", msgid);
    return 0;
}


/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q29.c -o Q29
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q29
Message queue removed successfully (id=0).
*/