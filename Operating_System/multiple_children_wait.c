#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main()
{
    pid_t pid1, pid2, childcall;
    int status;
    pid1 = fork();

    if(pid1 == 0)
    {
        printf("Child 1 started\n");
        printf("Child 1 PID: %d\n", getpid());
        sleep(2);
        printf("Child 1 terminated\n");
        return 1;
    }

    else if(pid1 > 0)
    {
        printf("Parent waits untill two child processes terminates\n");
        pid2 = fork();
        if(pid2 == 0)
        {
            printf("Child 2 started\n");
            printf("Child 2 PID: %d\n", getpid());
            sleep(3);
            printf("Child 2 terminated\n");
            return 2;
        }

        else if(pid2 > 0)
        {
            for(childcall = 0; childcall < 2; childcall++)
            {
                pid_t terminatedPid = wait(&status);
                if(WIFEXITED(status))
                {
                    printf("Child PID %d Child's exit code: %d and status: %d\n", terminatedPid, WEXITSTATUS(status), status);
                }
            }
            printf("Parent PID: %d\n", getpid());
            printf("Parent terminated\n");
        }

        else
        {
            printf("Second fork failed\n");
        }
    }

    else
    {
        printf("First fork failed\n");
    }
    return 0;
}