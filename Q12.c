/*
============================================================================================================================================================
Name : 12.c
Author : Parva Parmar
Description:  
12. Write a program to create an orphan process. Use kill system call to send SIGKILL signal to
the parent process from the child process.
============================================================================================================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>

int main() {
    pid_t pid = fork();  

    

    if (pid > 0) {
         
        printf("Parent PID: %d, Child PID: %d\n", getpid(), pid);
        for (int i = 0; i < 5; i++) {
            printf("Parent running...\n");
            sleep(2);
        }
        printf("Parent exiting normally.\n");
    } else {
         
        printf("Child PID: %d, Parent PID: %d\n", getpid(), getppid());

        sleep(3);  

        printf("Child killing parent process...\n");
        kill(getppid(), SIGKILL);  

        sleep(1);  
        printf("Child: My new parent PID is %d (should be 1)\n", getppid());

        for (int i = 0; i < 5; i++) {
            printf("Child running as orphan process...\n");
            sleep(2);
        }

        printf("Child exiting now.\n");
    }

    return 0;
}


/*
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q12
Parent PID: 10273, Child PID: 10274
Parent running...
Child PID: 10274, Parent PID: 10273
Parent running...
Child killing parent process...
Killed
deku@Parva-Parmar:/media/deku/Data/HL2$ Child: My new parent PID is 2617
Child running as orphan process...
Child running as orphan process...
Child running as orphan process...
Child running as orphan process...
Child running as orphan process...
Child running as orphan process...
*/