/*
============================================================================================================================================================
Name : 13_W.c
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

void handler(int sig) {
    printf("Caught signal: %d\n", sig);
}

int main() {
    printf("Program 1 PID: %d\n", getpid());

    signal(SIGSTOP, handler); // try to catch SIGSTOP

    printf("Waiting for signal...\n");
    while (1) {
        pause(); // wait for signals
    }

    return 0;
}


/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q13_W.c -o 13w
deku@Parva-Parmar:/media/deku/Data/HL2$ ./13w
Program 1 PID: 17506
Waiting for signal...

[1]+  Stopped                 ./13w
*/