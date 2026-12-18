#include <stdio.h>
#include <unistd.h>

int main()
{
    printf("Starting original program\n");
    char *args[] = {"echo", "Welcome", "to", "Kalpavriksha", NULL};
    if(execv("/usr/bin/echo", args) == -1)
    {
        perror("execv() failed");
    }
    return 0;
}