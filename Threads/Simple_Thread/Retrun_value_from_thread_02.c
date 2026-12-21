#include <stdio.h>
#include <pthread.h>

void *thread_function(void *arg)
{
	int *num = (int *)arg;

	//*num = 200;   //method one
	*num = *num + 200;

	return num;
}

int main()
{
	pthread_t t1;
	//int value = 0;   //method one
	int value = 100;
	void *ret;

	pthread_create(&t1, NULL, thread_function, &value);

	pthread_join(t1, &ret);

	printf("returned value : %d\n", *(int *)ret);

	return 0;
}


