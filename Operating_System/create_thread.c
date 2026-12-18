#include <stdio.h>
#include <pthread.h>
#include <stdlib.h>
void *basic(void *arg){
    printf("Hello from thread\n");
    return NULL;
}
int main()
{
    pthread_t thread;
    pthread_create(&thread,NULL,basic,NULL);
    printf("Hello from main\n");
    pthread_join(thread, NULL);
    return 0;
}