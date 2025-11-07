/*
============================================================================================================================================================
Name : 7.c
Author : Parva Parmar
Description:  
Write a simple program to print the created thread ids.
============================================================================================================================================================
*/

#include <stdio.h>
#include <pthread.h>

void* threadFunction(void* arg) {
    printf("Hello from thread. Thread ID: %lu\n", pthread_self());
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

    return 0;
}


/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q7.c -o Q7
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q7
Hello from thread. Thread ID: 133099203585600
Hello from thread. Thread ID: 133099195192896
Hello from thread. Thread ID: 133099211978304
deku@Parva-Parmar:/media/deku/Data/HL2$ 

*/