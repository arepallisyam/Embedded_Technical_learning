# Compile:
	- gcc Simple_Thread.c -o thread -pthread
# Execute:
	- ./thread
	
# Expected Output:
	- Main thread started
	- Hello from Thread!
	- Main thread completed

# for two Threads
	- gcc Create_Two_Thread.c -o thread -pthread
	
	- Note: The order of thread execution may change each time.

# To check the How much time the program is taking.
	- time ./thread
	
