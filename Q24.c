/*
============================================================================================================================================================
Name : 24
Author : Parva Parmar
Description:  
24. Write a program to create a message queue and print the key and message queue id.
============================================================================================================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <sys/ipc.h>
#include <sys/msg.h>

int main() {
    key_t key;
    int msgid;

     
    key = ftok("msgfile", 65);
    msgid = msgget(key, 0666 | IPC_CREAT);
   
    printf("Message Queue Key : %d\n", key);
    printf("Message Queue ID  : %d\n", msgid);

    return 0;
}

/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q24.c -o Q24
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q24
Message Queue Key : -1
Message Queue ID  : 0

deku@Parva-Parmar:/media/deku/Data/HL2$ touch msgfile
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q24
Message Queue Key : 1090663044
Message Queue ID  : 1

*/