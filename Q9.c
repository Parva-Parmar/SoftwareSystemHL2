/*
============================================================================================================================================================
Name : 9.c
Author : Parva Parmar
Description:  
9. Write a program to ignore a SIGINT signal then reset the default action of the SIGINT
signal - Use signal system call.
============================================================================================================================================================
*/

#include <stdio.h>
#include <signal.h>
#include <unistd.h>

int main() {
    printf("Program started. SIGINT (Ctrl+C) will be ignored for 5 seconds.\n");
    signal(SIGINT, SIG_IGN);
    printf("SIGINT is now ignored. Try pressing Ctrl+C...\n");
    sleep(5);  
    signal(SIGINT, SIG_DFL);
    printf("SIGINT reset to default action. Press Ctrl+C now to terminate.\n");
    while (1) {
        printf("Running...\n");
        sleep(2);
    }
    return 0;
}


/*
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q9
Program started. SIGINT (Ctrl+C) will be ignored for 5 seconds.
SIGINT is now ignored. Try pressing Ctrl+C...
^C^C^C^C^C^CSIGINT reset to default action. Press Ctrl+C now to terminate.
Running...
Running...
^C
deku@Parva-Parmar:/media/deku/Data/HL2$ 

*/