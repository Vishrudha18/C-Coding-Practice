#include <stdio.h>
#include <unistd.h>

int main()
{
    printf("Before execvp()\n");
    char *args[] = {"echo","Learning","OS",NULL};
    if(execvp("echo",args) == -1)
    {
        perror("execvp() failed");
    }
    printf("After execvp()");
    return 0;
}