/*
============================================================================================================================================================
Name : 8.c
Author : Parva Parmar
Description:  
8. Write a separate program using signal system call to catch the following signals.
e. SIGALRM (use setitimer system call)
============================================================================================================================================================
*/

 
#include <stdio.h>
#include <signal.h>
#include <sys/time.h>
#include <unistd.h>

void handler(int sig) {
    printf("Caught SIGALRM via setitimer!\n");
    _exit(0);
}

int main() {
    struct itimerval timer;

    signal(SIGALRM, handler);

    timer.it_value.tv_sec = 2;       
    timer.it_interval.tv_sec = 0;    

    setitimer(ITIMER_REAL, &timer, NULL);

    while (1) ;  

    return 0;
}

/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q8e.c -o Q8e
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q8e
Caught SIGALRM via setitimer!
deku@Parva-Parmar:/media/deku/Data/HL2$ 
*/
