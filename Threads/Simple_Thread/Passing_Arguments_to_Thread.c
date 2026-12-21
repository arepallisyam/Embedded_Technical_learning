#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

void *thread_function(void *arg)
{
	int *num = (int *)arg;
	printf(" Recevied value : %d\n", *num);

	return NULL;
}


int main()
{
	pthread_t t1;

	int value = 100;

	pthread_create(&t1, NULL, thread_function, &value);

	pthread_join(t1, NULL);

	return 0;

}
