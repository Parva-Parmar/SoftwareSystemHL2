/*
============================================================================================================================================================
Name : 8.c
Author : Parva Parmar
Description:  
8. Write a separate program using signal system call to catch the following signals.
d. SIGALRM (use alarm system call)
============================================================================================================================================================
*/
#include <stdio.h>
#include <signal.h>
#include <unistd.h>

void handler(int sig) {
    printf("Caught SIGALRM: Alarm triggered!\n");
    _exit(0);
}

int main() {
    signal(SIGALRM, handler);

    printf("Setting alarm for 3 seconds...\n");
    alarm(3);

    while (1) ;  

    return 0;
}


/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q8d.c -o Q8d
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q8d
Setting alarm for 3 seconds...
Caught SIGALRM: Alarm triggered!
deku@Parva-Parmar:/media/deku/Data/HL2$
 */
