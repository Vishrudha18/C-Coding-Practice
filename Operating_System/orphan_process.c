#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/types.h>

int main()
{
    pid_t pid = fork();

    if (pid == 0)
    {
        printf("Child PID: %d\n", getpid());
        sleep(3);
        printf("Child process completed\n");
    }
    else if (pid > 0)
    {
        printf("Parent process terminating\n");
        exit(0);
    }
    else
    {
        perror("fork failed");
        return 1;
    }

    return 0;
}