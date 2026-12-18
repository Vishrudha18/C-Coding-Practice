#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>

int main()
{
    pid_t pid;
    pid = fork();

    if(pid == 0)
    {
        printf("Child process started\n");
        sleep(2);
        char *args[] = {"echo","Learning","Process Management",NULL};
        if(execvp("echo",args) == -1)
        {
            perror("execvp() failed");
            exit(1);
        }
    }

    else if(pid > 0)
    {
        printf("Parent process started\n");
        if(wait(NULL) == -1)
        {
            perror("wait() failed\n");
        }
        printf("Child execution completed\n");
    }

    else
    {
        printf("fork() failed");
    }
    return 0;
}