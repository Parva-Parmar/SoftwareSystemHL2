#include <stdio.h>
#include <stdlib.h>
#include <sys/ipc.h>
#include <sys/msg.h>

int main() {
    key_t key;
    int msgid;
    struct msqid_ds buf;
    key = ftok("msgfile", 65);
    msgid = msgget(key, 0666);    
    if (msgctl(msgid, IPC_STAT, &buf) == -1) {
        perror("msgctl IPC_STAT");
        exit(1);
    }
    printf("Old permissions: %o\n", buf.msg_perm.mode);
    buf.msg_perm.mode = 0644;
    if (msgctl(msgid, IPC_SET, &buf) == -1) {
        perror("msgctl IPC_SET");
        exit(1);
    }
    printf("Permissions changed to: %o\n", buf.msg_perm.mode);
    return 0;
}


/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q28.c -o Q28
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q28
Old permissions: 666
Permissions changed to: 644
deku@Parva-Parmar:/media/deku/Data/HL2$ 
*/