#include <stdio.h>
#include <stdlib.h>
#include <sys/ipc.h>
#include <sys/msg.h>
#include <string.h>
#include <errno.h>

#define MSG_SIZE 100

struct msg_buffer {
    long msg_type;
    char msg_text[MSG_SIZE];
};

int main() {
    key_t key;
    int msgid;
    struct msg_buffer message;

     
    key = ftok("msgfile", 65);
    msgid = msgget(key, 0666 | IPC_CREAT);
    if (msgid == -1) {
        perror("msgget");
        exit(1);
    }

    
    printf("Receiving message with flag 0 (blocking)...\n");
    if (msgrcv(msgid, &message, MSG_SIZE, 1, 0) == -1) {
        perror("msgrcv");
    } else {
        printf("Received (blocking): %s\n", message.msg_text);
    }

     
    printf("Receiving message with flag IPC_NOWAIT (non-blocking)...\n");
    if (msgrcv(msgid, &message, MSG_SIZE, 1, IPC_NOWAIT) == -1) {
        if (errno == ENOMSG) {
            printf("No message available (non-blocking)\n");
        } else {
            perror("msgrcv");
        }
    } else {
        printf("Received (non-blocking): %s\n", message.msg_text);
    }

    return 0;
}


/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q26.c -o Q26
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q26
Enter message: hello
Message sent to queue (id=1).
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q26
Enter message: hi
Message sent to queue (id=1).
deku@Parva-Parmar:/media/deku/Data/HL2$ ipcs -q

------ Message Queues --------
key        msqid      owner      perms      used-bytes   messages    
0xffffffff 0          deku       666        0            0           
0x41023284 1          deku       666        200          2           

deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q26.c -o Q26
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q26
Enter message: helloagain
Message sent to queue (id=1).
deku@Parva-Parmar:/media/deku/Data/HL2$ 
*/


/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q27.c -o Q27
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q27
Receiving message with flag 0 (blocking)...
Received (blocking): hello

Receiving message with flag IPC_NOWAIT (non-blocking)...
Received (non-blocking): hi

deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q27
Receiving message with flag 0 (blocking)...
Received (blocking): helloagain

Receiving message with flag IPC_NOWAIT (non-blocking)...
No message available (non-blocking)
deku@Parva-Parmar:/media/deku/Data/HL2$ 
*/