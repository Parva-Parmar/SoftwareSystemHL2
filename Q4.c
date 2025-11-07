/*
============================================================================================================================================================
Name : 4.c
Author : Parva Parmar
Description: Write a program to measure how much time is taken to execute 100 getppid ( )
system call. Use time stamp counter.
============================================================================================================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/time.h>

unsigned long long rdtsc(){
    unsigned long long dst;
    __asm__ __volatile__ ("rdtsc":"=A" (dst));
     
}

int main(){
    int i;
    unsigned long long start, end;
    double nano;
    start = rdtsc();
    for(i = 0; i < 100; i++){
        getppid();
    }
    end = rdtsc();     
    nano = (double)(end - start) / 2.40;
    printf("100 getppid() calls took %.2f nanoseconds in total.\n", nano);
    return 0;
}


/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q4.c -o Q4
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q4
100 getppid() calls took 37798.33 nanoseconds in total.
deku@Parva-Parmar:/media/deku/Data/HL2$ 
*/