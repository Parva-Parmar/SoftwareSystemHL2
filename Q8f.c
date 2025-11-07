/*
============================================================================================================================================================
Name : 8.c
Author : Parva Parmar
Description:  
8. Write a separate program using signal system call to catch the following signals.
f. SIGVTALRM (use setitimer system call)
============================================================================================================================================================
*/

 
#include <stdio.h>
#include <signal.h>
#include <sys/time.h>
#include <unistd.h>

void handler(int sig) {
    printf("Caught SIGVTALRM: Virtual timer expired!\n");
    _exit(0);
}

int main() {
    struct itimerval timer;

    signal(SIGVTALRM, handler);

    timer.it_value.tv_sec = 2;       
    timer.it_interval.tv_sec = 0;   
   

    setitimer(ITIMER_VIRTUAL, &timer, NULL);

    while (1) ; 

    return 0;
}


/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q8f.c -o Q8f
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q8f
Caught SIGVTALRM: Virtual timer expired!
deku@Parva-Parmar:/media/deku/Data/HL2$ 
*/
