#include <stdio.h>
#include <pthread.h>
#include <stdlib.h>

int count = 0;
pthread_mutex_t lock = PTHREAD_MUTEX_INITIALIZER;

void *criticalSection(void *arg)
{
    int i;
    pthread_mutex_lock(&lock);
    
    for(i=1 ; i<=100000; i++)
    {
        count++;
    }

    pthread_mutex_unlock(&lock);
    return NULL;
}
int main()
{
    pthread_t thread1, thread2;
    pthread_create(&thread1,NULL,criticalSection,NULL);
    pthread_create(&thread2,NULL,criticalSection,NULL);
    pthread_join(thread1,NULL);
    pthread_join(thread2,NULL);
    printf("Final Count: %d",count);
    return 0;
}