#include <stdio.h>
#include <stdlib.h>
#include <sys/ipc.h>
#include <sys/sem.h>

 
union semun {
    int val;                 
    struct semid_ds *buf;    
    unsigned short *array;   
};

int main() {
    key_t key;
    int semid;
    union semun arg;
    key = ftok("binaryfile", 65);
    semid = semget(key, 1, 0666 | IPC_CREAT);     
    arg.val = 1;
    semctl(semid, 0, SETVAL, arg);
    printf("Binary semaphore created and initialized to 1.\n");
    return 0;
}


/*

deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q31a.c -o Q31a
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q31a
Binary semaphore created and initialized to 1.
deku@Parva-Parmar:/media/deku/Data/HL2$ 


*/