#include <stdio.h>
#include <stdlib.h>
#include <sys/ipc.h>
#include <sys/sem.h>

int main()
{
    key_t key;
    int semid;
    key = ftok(".", 'A');
    if (key == -1) {
        exit(1);
    }
    semid = semget(key, 1, IPC_CREAT | 0666);
    if (semid == -1) {
        exit(1);
    }
    printf("Semaphore set created successfully.\n");
    printf("Semaphore ID: %d\n", semid);
    if (semctl(semid, 0, IPC_RMID) == -1) {
        exit(1);
    }
    printf("Semaphore set released successfully.\n");
    return 0;
}
