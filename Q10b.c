/*
============================================================================================================================================================
Name : 10.c
Author : Parva Parmar
Description:  
10. Write a separate program using sigaction system call to catch the following signals.
b. SIGINT
============================================================================================================================================================
*/
 
#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>

void handler(int sig) {
    printf("\nCaught SIGINT!\n");
    exit(0);
}

int main() {
    struct sigaction sa;

    sa.sa_handler = handler;
    sigemptyset(&sa.sa_mask);
    sa.sa_flags = 0;

    if (sigaction(SIGINT, &sa, NULL) == -1) {
        perror("sigaction SIGINT");
        exit(1);
    }

    printf("SIGINT handler installed. Press Ctrl+C to trigger.\n");

    while (1) {
        sleep(1);
    }

    return 0;
}


/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q10b.c -o Q10b
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q10b
SIGINT handler installed. Press Ctrl+C to trigger.
^C
Caught SIGINT!
deku@Parva-Parmar:/media/deku/Data/HL2$ 
*/