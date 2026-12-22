#include <stdio.h>
#include <unistd.h>
#include <pthread.h>


struct thread{
	int thread_id;
   	int num;	   
};

// Thread Function with Multiple arugments
void * thread_function(void * arg)
{
	struct thread *data = (struct thread *)arg;

	int thread_id = data->thread_id;
	int numb = data->num;

	int i, num = 10;

	for(i=0; i <= num; i++)
	{
		printf("In thread function I value = %d, thread ID : %d\n", i, thread_id);
	}

	printf("Number : %d reciveed from the thread %d\n ", numb, thread_id);
	return 0;
}

int main()
{
	pthread_t t1, t2;

	struct thread data1 = {1, 5};
	struct thread data2 = {2, 10};

	pthread_create(&t1, NULL, thread_function, &data1);
	pthread_create(&t2, NULL, thread_function, &data2);

	pthread_join(t1, NULL);
	pthread_join(t2, NULL);

	return 0;
}










