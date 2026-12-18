#include <stdio.h>
#include <unistd.h>

int main()
{
    printf("Starting original program\n");
    execl("/usr/bin/echo", "echo", "Welcome", "to OS", NULL);
    printf("Original program ended");
    return 0;
}