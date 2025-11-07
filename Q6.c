/*
============================================================================================================================================================
Name : 6.c
Author : Parva Parmar
Description:  
Write a simple program to create three threads.
============================================================================================================================================================
*/

#include <stdio.h>
#include <pthread.h>

void* threadFunction(void* arg) {
    printf("Hello from thread!\n");
    return NULL;
}

int main() {
    pthread_t threads[3];

    for (int i = 0; i < 3; i++) {
        pthread_create(&threads[i], NULL, threadFunction, NULL);
    }

    for (int i = 0; i < 3; i++) {
        pthread_join(threads[i], NULL);
    }

    printf("All threads finished.\n");
    return 0;
}


/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q6.c -o Q6
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q6
Hello from thread!
Hello from thread!
Hello from thread!
All threads finished.
deku@Parva-Parmar:/media/deku/Data/HL2$ 

*/