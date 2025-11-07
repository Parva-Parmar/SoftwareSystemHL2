/*
============================================================================================================================================================
Name : 8.c
Author : Parva Parmar
Description:  
8. Write a separate program using signal system call to catch the following signals.
b. SIGINT
============================================================================================================================================================
*/

 
#include <stdio.h>
#include <signal.h>
#include <unistd.h>
#include <stdlib.h>

void handler(int sig) {
    printf("\nCaught SIGINT: Interrupt signal (Ctrl+C)\n");
    exit(0);
}

int main() {
    signal(SIGINT, handler);

    while (1) {
        printf("Running... Press Ctrl+C to send SIGINT\n");
        sleep(1);
    }

    return 0;
}


/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q8b.c -o Q8b
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q8b
Running... Press Ctrl+C to send SIGINT
Running... Press Ctrl+C to send SIGINT
Running... Press Ctrl+C to send SIGINT
^C
Caught SIGINT: Interrupt signal (Ctrl+C)
deku@Parva-Parmar:/media/deku/Data/HL2$ 
*/