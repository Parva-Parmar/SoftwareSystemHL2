/*
============================================================================================================================================================
Name : 8.c
Author : Parva Parmar
Description:  
8. Write a separate program using signal system call to catch the following signals.
a. SIGSEGV
============================================================================================================================================================
*/
#include <stdio.h>
#include <signal.h>
#include <stdlib.h>

void handler(int sig) {
    printf("Caught SIGSEGV: Segmentation Fault!\n");
    exit(1);
}

int main() {
    signal(SIGSEGV, handler);

    int *p = NULL;
    *p = 10;  

    return 0;
}


/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q8a.c -o Q8a
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q8a
Caught SIGSEGV: Segmentation Fault!
deku@Parva-Parmar:/media/deku/Data/HL2$ 
*/