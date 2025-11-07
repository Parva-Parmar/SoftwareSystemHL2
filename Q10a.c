/*
============================================================================================================================================================
Name : 10.c
Author : Parva Parmar
Description:  
10. Write a separate program using sigaction system call to catch the following signals.
a. SIGSEGV
============================================================================================================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>

void handler(int sig) {
    printf("Caught SIGSEGV!\n");
    exit(1);
}

int main() {
    struct sigaction sa;

    sa.sa_handler = handler;
    sigemptyset(&sa.sa_mask);
    sa.sa_flags = 0;
    printf("SIGSEGV handler installed.\n");

     
    int *p = NULL;
    *p = 10;

    return 0;
}


/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q10a.c -o Q10a
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q10a
SIGSEGV handler installed.
Caught SIGSEGV!
deku@Parva-Parmar:/media/deku/Data/HL2$ */
