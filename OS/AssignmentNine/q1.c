#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <sys/types.h>

int main()
{
    int fd[2];
    pid_t pid;
    char write_msg[] = "Hello Child Process!";
    char read_msg[100];
    if (pipe(fd) == -1)
    {
        printf("Pipe creation failed\n");
        exit(1);
    }
    pid = fork();
    if (pid < 0)
    {
        printf("Fork failed\n");
        exit(1);
    }
    if (pid > 0)
    {
        close(fd[0]);
        write(fd[1], write_msg, strlen(write_msg) + 1);
        printf("Parent: Data written into pipe\n");
        close(fd[1]);
    }
    else
    {
        close(fd[1]);
        read(fd[0], read_msg, sizeof(read_msg));
        printf("Child: Data received: %s\n", read_msg);
        close(fd[0]);
    }
    return 0;
}
