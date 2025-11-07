/*
============================================================================================================================================================
Name : 13_s.c
Author : Parva Parmar
Description:  
13. Write two programs: first program is waiting to catch SIGSTOP signal, the second program
will send the signal (using kill system call). Find out whether the first program is able to catch
the signal or not.
============================================================================================================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Usage: %s <PID>\n", argv[0]);
        return 1;
    }

    pid_t pid = atoi(argv[1]);
    printf("Sending SIGSTOP to PID %d\n", pid);

    kill(pid, SIGSTOP);

    return 0;
}


/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q13_S.c -o 13s
deku@Parva-Parmar:/media/deku/Data/HL2$ ./13s 17506
Sending SIGSTOP to PID 17506
*/