/*
============================================================================================================================================================
Name : 8.c
Author : Parva Parmar
Description:  
8. Write a separate program using signal system call to catch the following signals.
c. SIGFPE
============================================================================================================================================================
*/
 
#include <stdio.h>
#include <signal.h>
#include <unistd.h>
#include <stdlib.h>


void handler(int sig) {
    printf("Caught SIGFPE: Floating Point Exception!\n");
    exit(1);
}

int main() {
    signal(SIGFPE, handler);

    int a = 5, b = 0;
    int c = a / b;  
    printf("%d\n", c);

    return 0;
}

/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q8c.c -o Q8c
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q8c
Caught SIGFPE: Floating Point Exception!
deku@Parva-Parmar:/media/deku/Data/HL2$ 
*/