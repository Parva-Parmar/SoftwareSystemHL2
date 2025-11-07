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
    key = ftok("countingfile", 75);
    semid = semget(key, 1, 0666 | IPC_CREAT); 
    arg.val = 3;
    semctl(semid, 0, SETVAL, arg);
    printf("Counting semaphore created and initialized to 3.\n");
    return 0;
}

/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q31b.c -o Q31b
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q31b
Counting semaphore created and initialized to 3.
deku@Parva-Parmar:/media/deku/Data/HL2$ 

*/

