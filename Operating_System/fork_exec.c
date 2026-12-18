#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main()
{
    pid_t pid;
    pid = fork();

    if(pid == 0)
    {
        printf("PID: %d of Child started\n", getpid());
        sleep(2);
        char *args[] = {"echo","Learning","Operating Systems",NULL};

        if(execvp("echo", args) == -1)
        {
            perror("execvp() failed under the child\n");
            exit(1);
        }
        
        printf("After execvp()\n");
    }

    else if(pid > 0)
    {
        printf("PID: %d of Parent started\n", getpid());

        if (wait(NULL) == -1)
        {
            perror("wait failed");
        }

        printf("Child process completed\n");
    }

    else
    {
        printf("fork() failed");
    }
    return 0;
}