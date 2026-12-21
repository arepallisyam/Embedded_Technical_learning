#include <stdio.h>
#include <pthread.h>
#include <stdlib.h>

void *thread_function(void *arg)
{
	int *result = malloc(sizeof(int));

	if(result == NULL)
	{
		return NULL;
	}

	*result = 100;

	printf("Thread returning value : %d\n", *result);

	return result;
}

int main()
{
	pthread_t t1;
	void *ret;

	pthread_create(&t1, NULL, thread_function, NULL);

	pthread_join(t1, &ret);

	if(ret != NULL)
	{
		int *value = (int *)ret;

		printf("Main recevied value : %d\n", *value);

		free(value);
	}

	return 0;
}


