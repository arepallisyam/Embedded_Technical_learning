#include <stdio.h>
#include <pthread.h>
#include <unistd.h>


//Function executed by thread
void *thread_function(void *arg)
{
	printf("Hello from Thread\n");
	return NULL;
}

int main()
{
	pthread_t thread1;

	printf("Main thread started\n");

	//Create a new thread
	pthread_create(&thread1, NULL, thread_function, NULL);

	//wait for the thread to complete
	pthread_join(thread1, NULL);

	printf("Main thread completed\n");

	return 0;

}

