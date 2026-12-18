#include <stdio.h>
#include <unistd.h>

int main()
{
    printf("Before execlp()\n");
    if(execlp("ls", "ls","-l",NULL) == -1)
    {
        perror("execlp() failed");
    }
    printf("After execlp()");
    return 0;
}