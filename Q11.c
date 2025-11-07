/*
============================================================================================================================================================
Name : 11.c
Author : Parva Parmar
Description:  
11. Write a program to ignore a SIGINT signal then reset the default action of the SIGINT signal -
use sigaction system call.
============================================================================================================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>

int main() {
    struct sigaction sa_ignore, sa_default;

    printf("Program started. SIGINT (Ctrl+C) will be ignored for 5 seconds.\n");

    sa_ignore.sa_handler = SIG_IGN; 
    sigemptyset(&sa_ignore.sa_mask);
    sa_ignore.sa_flags = 0;

    if (sigaction(SIGINT, &sa_ignore, NULL) == -1) {
        perror("sigaction ignore");
        exit(1);
    }

    printf("SIGINT is now ignored. Try pressing Ctrl+C...\n");
    sleep(5); 

    
    sa_default.sa_handler = SIG_DFL; 
    sigemptyset(&sa_default.sa_mask);
    sa_default.sa_flags = 0;

    if (sigaction(SIGINT, &sa_default, NULL) == -1) {
        perror("sigaction default");
        exit(1);
    }

    printf("SIGINT reset to default action. Press Ctrl+C now to terminate.\n");

    while (1) {
        printf("Running...\n");
        sleep(2);
    }

    return 0;
}


/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q11.c -o Q11
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q11
Program started. SIGINT (Ctrl+C) will be ignored for 5 seconds.
SIGINT is now ignored. Try pressing Ctrl+C...
^C^C^C^C^C^C^C^C^CSIGINT reset to default action. Press Ctrl+C now to terminate.
Running...
^C
deku@Parva-Parmar:/media/deku/Data/HL2$ 
*/