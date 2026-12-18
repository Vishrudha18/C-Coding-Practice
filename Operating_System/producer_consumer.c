#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>

#define SIZE 3
int buffer[SIZE];
int in = 0;
int out = 0;

sem_t empty;
sem_t full;
sem_t mutex;

void *producer(void *arg)
{
    int item;
    
    for(int item_count=1; item_count<=5; item_count++)
    {
        item = item_count * 10;

        sem_wait(&empty);
        sem_wait(&mutex);

        buffer[in] = item;
        printf("Produced Item: %d\n", item);

        in = (in + 1) % SIZE;

        sem_post(&mutex);
        sem_post(&full);
    }
    return NULL;
}
void *consumer(void *arg)
{
    int item;
    for(int i=1; i<=5; i++)
    {
        sem_wait(&full);
        sem_wait(&mutex);

        item = buffer[out];
        printf("Removed item: %d\n",item);

        out = (out + 1) % SIZE;

        sem_post(&mutex);
        sem_post(&empty);
    }
    return NULL;
}

int main()
{
    sem_init(&empty,0,3);
    sem_init(&full,0,0);
    sem_init(&mutex,0,1);

    pthread_t thread1, thread2;

    pthread_create(&thread1,NULL,producer,NULL);
    pthread_create(&thread2,NULL,consumer,NULL);

    pthread_join(thread1,NULL);
    pthread_join(thread2,NULL);

    sem_destroy(&empty);
    sem_destroy(&full);
    sem_destroy(&mutex);
    return 0;
}