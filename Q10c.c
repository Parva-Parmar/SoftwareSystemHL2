/*
============================================================================================================================================================
Name : 10.c
Author : Parva Parmar
Description:  
10. Write a separate program using sigaction system call to catch the following signals.
c. SIGFPE
============================================================================================================================================================
*/

 
#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>

void handler(int sig) {
    printf("Caught SIGFPE!\n");
    exit(1);
}

int main() {
    struct sigaction sa;

    sa.sa_handler = handler;
    sigemptyset(&sa.sa_mask);
    sa.sa_flags = 0;

    if (sigaction(SIGFPE, &sa, NULL) == -1) {
        perror("sigaction SIGFPE");
        exit(1);
    }

    printf("SIGFPE handler installed.\n");

    
    int a = 1;
    int b = 0;
    int x = a / b;
    printf("%d\n", x);

    return 0;
}
/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q10c.c -o Q10c
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q10c
SIGFPE handler installed.
Caught SIGFPE!
*/