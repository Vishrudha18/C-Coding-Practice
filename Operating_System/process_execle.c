#include <stdio.h>
#include <unistd.h>

int main()
{
    printf("Original program started\n");
    char *env[] = {"COURSE=Kalpavriksha",NULL};
    if(execle("/usr/bin/printenv","printenv","COURSE",NULL,env) == -1){
        perror("execle() failed");
    }
    printf("Program ends");
    return 0;
}