#include <stdio.h>
#include <pthread.h>
#include <stdlib.h>

void *printMessage(void *arg)
{
    const int *message = (const int *)arg;
    printf("Hello from %d\n",*message);
    return NULL;
}
int main()
{
    pthread_t thread1, thread2;
    int num1 = 19, num2 = 20;
    pthread_create(&thread1,NULL,printMessage,&num1);
    pthread_create(&thread2,NULL,printMessage,&num2);
    pthread_join(thread1,NULL);
    pthread_join(thread2,NULL);
    return 0;
}
