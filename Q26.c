/*
============================================================================================================================================================
Name : 26
Author : Parva Parmar
Description:  
26. Write a program to send messages to the message queue. Check $ipcs -q
============================================================================================================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <sys/ipc.h>
#include <sys/msg.h>
#include <string.h>

 
struct msg_buffer {
    long msg_type;
    char msg_text[100];
};

int main() {
    key_t key;
    int msgid;
    struct msg_buffer message;
    key = ftok("msgfile", 65);
    msgid = msgget(key, 0666 | IPC_CREAT);
    message.msg_type = 1;  
    printf("Enter message: ");
    fgets(message.msg_text, sizeof(message.msg_text), stdin);
    if (msgsnd(msgid, &message, sizeof(message.msg_text), 0) == -1) {
        perror("msgsnd");
        exit(1);
    }
    printf("Message sent to queue (id=%d).\n", msgid);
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

deku@Parva-Parmar:/media/deku/Data/HL2$ 

*/