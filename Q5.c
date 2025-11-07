/*
============================================================================================================================================================
Name : 5.c
Author : Parva Parmar
Description:  
5. Write a program to print the system limitation of
a. maximum length of the arguments to the exec family of functions.
b. maximum number of simultaneous process per user id.
c. number of clock ticks (jiffy) per second.
d. maximum number of open files
e. size of a page
f. total number of pages in the physical memory
g. number of currently available pages in the physical memory.
============================================================================================================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/resource.h>

int main() {
    struct rlimit lim;
    long arg_max = sysconf(_SC_ARG_MAX);
    printf("a. Maximum length of arguments to exec: %ld bytes\n", arg_max);
    long proc_max = sysconf(_SC_CHILD_MAX);
    printf("b. Maximum simultaneous processes per user: %ld\n", proc_max);
    long clk_tck = sysconf(_SC_CLK_TCK);
    printf("c. Clock ticks (jiffy) per second: %ld\n", clk_tck);
    if (getrlimit(RLIMIT_NOFILE, &lim) == 0) {
        printf("d. Maximum number of open files: %ld\n", lim.rlim_cur);
    } else {
        perror("getrlimit RLIMIT_NOFILE");
    }
    long page_size = sysconf(_SC_PAGESIZE);
    printf("e. Page size: %ld bytes\n", page_size);
    long phys_pages = sysconf(_SC_PHYS_PAGES);
    printf("f. Total number of pages in physical memory: %ld\n", phys_pages);
    long av_phys_pages = sysconf(_SC_AVPHYS_PAGES);
    printf("g. Available pages in physical memory: %ld\n", av_phys_pages);

    return 0;
}


/*

deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q5.c -o Q5
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q5
a. Maximum length of arguments to exec: 2097152 bytes
b. Maximum simultaneous processes per user: 62537
c. Clock ticks (jiffy) per second: 100
d. Maximum number of open files: 1048576
e. Page size: 4096 bytes
f. Total number of pages in physical memory: 4024559
g. Available pages in physical memory: 1067406
deku@Parva-Parmar:/media/deku/Data/HL2$ 

*/