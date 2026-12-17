#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main()
{
    pid_t pid;
    pid = fork();

    if(pid == 0)
    {
        printf("Child Started\n");
        sleep(2);
        printf("Child finished\n");
        return 5;
    }
    else if(pid > 0)
    {
        printf("Parent waits until child terminates\n");
        int status;
        wait(&status); //Waits for a child and collects its termination information
        if (WIFEXITED(status)) //Checks whether the child terminated normally
        {
            printf("Child exit code: %d\n", WEXITSTATUS(status)); //Extracts the child's exit code
        }
        printf("Status: %d\n",status); //Encoded termination information
        printf("Parent finished\n");
    }
    else
    {
        printf("Fork execution failed\n");
    }
    return 0;
}