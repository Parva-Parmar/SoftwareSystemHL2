 /*
============================================================================================================================================================
Name : 23
Author : Parva Parmar
Description:  
23. Write a program to print the maximum number of files can be opened within a process and
size of a pipe (circular buffer).
============================================================================================================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/resource.h>
#include <fcntl.h>

 
#ifndef F_GETPIPE_SZ
#define F_GETPIPE_SZ 1032
#endif

int main() {
    struct rlimit lim;
    if (getrlimit(RLIMIT_NOFILE, &lim) == 0) {
        printf("Maximum open files in a process: %ld\n", lim.rlim_cur);
    } else {
        perror("getrlimit");
    }
    int fd[2];
    pipe(fd);
    int size = fcntl(fd[0], F_GETPIPE_SZ);
    printf("Default pipe size (bytes): %d\n", size);
    close(fd[0]);
    close(fd[1]);
    return 0;
}


/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q23.c -o Q23
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q23
Maximum open files in a process: 1048576
Default pipe size (bytes): 65536
*/