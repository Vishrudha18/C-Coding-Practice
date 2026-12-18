#include <stdio.h>
#include <unistd.h>

int main()
{
    printf("Original program started\n");
    char *args[] = {"echo","Hello Kalpavriksha",NULL};
    char *env[] = {NULL};
    if(execve("/usr/bin/echo",args,env) == -1)
    {
        perror("execve() failed");
    }
    printf("Program ends");
    return 0;
}