#include <stdio.h>
#include <pthread.h>

void *myThread(void *arg)
{
    printf("Hello from thread!\n");
    return NULL;
}

int main()
{
    pthread_t thread;
    pthread_create(&thread, NULL, myThread, NULL);
    pthread_join(thread, NULL);
    printf("Main thread finished\n");

    return 0;
}
