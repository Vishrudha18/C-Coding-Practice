#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>

int main()
{
    pid_t pid = fork();

    if (pid == 0)
    {
        printf("Child process terminating\n");
        exit(0);
    }
    else if (pid > 0)
    {
        printf("Parent process sleeping\n");

        sleep(20);

        wait(NULL);

        printf("Child process reaped\n");
    }
    else
    {
        perror("fork failed");
        return 1;
    }

    return 0;
}