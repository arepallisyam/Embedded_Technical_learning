
-- IPC (Inter-Process Communication) is a mechanism that allows two or more processes to communicate and exchange data with each other in an operating system.

# Why do we need IPC?
    support you have application running:
    - process A: A client application.
    - process B: A server application.
- process A needs some information from Process B. Since they run as separate processes and have separate memory spaces, they need IPC to communicate.

## Types of IPC mechanisms
    - There are several commonly used IPC mechanisms:
    1) Pipes: Allow one process to send data to another process through a communication channel.
    2) shared Memory : Two or more processes access a common memory rgion to exchanges data.
    3) Message Queues: Processes Exchange messages through a queue.
    4) Sockets: Allow process to communicate on the same computer or across differnt over network.
    5) Semapores: Help processes coordinate access to shared resources and avoid conflicts.

*********************************************************

# IPC Mechanism 
#      Mechanism                   Purpose
    Pipes                       Transfer data between processes
    Shared Memory               Share data through common memory
    Message Queues              Exchange messages
    Sockets                     Communicate locally or over networks
    Semaphores                  Synchronize processes


*********************************************************












