#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>

int count = 0;
sem_t sem;

void *countingSemaphore(void *arg)
{
    int i;
    sem_wait(&sem);
    for(i=1; i<=100000; i++)
    {
        count++;
    }
    sem_post(&sem);
    return NULL;
}

int main()
{
    sem_init(&sem,0,1);
    pthread_t thread1, thread2;
    pthread_create(&thread1,NULL,countingSemaphore,NULL);
    pthread_create(&thread2,NULL,countingSemaphore,NULL);
    pthread_join(thread1,NULL);
    pthread_join(thread2,NULL);
    
    printf("Final count:%d",count);

    sem_destroy(&sem);
    return 0;
}