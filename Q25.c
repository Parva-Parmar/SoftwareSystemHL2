/*
============================================================================================================================================================
Name : 25
Author : Parva Parmar
Description:  
25. Write a program to print a message queue's (use msqid_ds and ipc_perm structures)
a. access permission
b. uid, gid
c. time of last message sent and received
d. time of last change in the message queue
d. size of the queue
f. number of messages in the queue
g. maximum number of bytes allowed
h. pid of the msgsnd and msgrcv
============================================================================================================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <sys/ipc.h>
#include <sys/msg.h>
#include <time.h>

int main() {
    key_t key;
    int msgid;
    struct msqid_ds buf;
    key = ftok("msgfile", 65);
    msgid = msgget(key, 0666 | IPC_CREAT);
    msgctl(msgid, IPC_STAT, &buf);  

    printf("Access Permissions : %o\n", buf.msg_perm.mode);
    printf("UID : %d\n", buf.msg_perm.uid);
    printf("GID : %d\n", buf.msg_perm.gid);
    printf("Last msg sent time : %s", ctime(&buf.msg_stime));
    printf("Last msg recv time : %s", ctime(&buf.msg_rtime));
    printf("Last change time   : %s", ctime(&buf.msg_ctime));
    printf("Current queue size : %lu bytes\n", buf.__msg_cbytes);    
    printf("No. of messages    : %lu\n", buf.msg_qnum);
    printf("Max bytes allowed  : %lu\n", buf.msg_qbytes);
    printf("PID of last msgsnd : %d\n", buf.msg_lspid);
    printf("PID of last msgrcv : %d\n", buf.msg_lrpid);

    return 0;
}


/*

deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q25.c -o Q25
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q25
Access Permissions : 666
UID : 1000
GID : 1000
Last msg sent time : Thu Jan  1 05:30:00 1970
Last msg recv time : Thu Jan  1 05:30:00 1970
Last change time   : Tue Sep 30 10:30:20 2025
Current queue size : 0 bytes
No. of messages    : 0
Max bytes allowed  : 16384
PID of last msgsnd : 0
PID of last msgrcv : 0

*/