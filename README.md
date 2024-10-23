<a name="readme-top"></a>

# Homework - Using an array as a queue

This homework is designed to familiarize you with using an array to implement a queue structure.  For a brief discussion on this, see Using an array as a queue.
Description:

For this assignment we will be modifying the code from your first C program (use this zip file

Download use this zip file) to use an array in place of a linked list to implement a queue.  You will be implementing an array of such queues when you modify the Xv6 scheduler.  We do this because the memory management calls available in the kernel are limited and memory allocation takes significant time compared to a static array structure.

For the Xv6 scheduler programming assignment, we use the following:

image.png

 
The new structures for this assignment:

However, we will be using a much simpler construct here to make sure we know how to  implement the priority queues as arrays.  This already appears in the zip file

Download the zip file.

image.png

These are the only changes we need to make for the queue.h file.

The queue.c file will need a complete rewrite, but here is some pseudocode to help. 

NOTE:  you may deviate from the pseudocode, but you should understand how each queue operation works using the array.  In particular, pay attention to how the index values are modified modulo the size of the array.
New function:

We need to add a utility function to see if the queue is full.  This is necessary  because we are using fixed sized arrays.  If an array holds "n" elements at most, we can't store element "n+1" in the array.
Pseudocode for isfullq:

bool isfull (queue *q)
	return q == NULL  or  q->count == MAXQUEUE

Functions from the first programming assignment:
Pseudocode for createq:

queue *createq(void)
	queue *newq;
	
	if ((newq = (queue *) malloc(sizeof(queue))) == NULL) 
		print  "createq: Error allocating memory\n"
	else
		newq->head = newq->tail = newq->count = 0
	return newq

Pseudocode for enqueue:

bool enqueue(queue * q, person p)
	bool success = false
	
	if (q == NULL)
		print "enqueue: Error - queue is NULL\n"
	else if (isfullq(q)) 
		print "enqueue: Error - queue is full\n"
	else
		q->theq[q->tail] = p;
		q->count++;
		q->tail = (q->tail +1) % MAXQUEUE
		success = true
	return success

Pseudocode for dequeue:

person dequeue(queue *q)
	person retval = {"", 0}
	
	if(q == NULL) { // non-existent queue, return empty person
		print "dequeue: Error - queue is NULL\n"
	else if (!isemptyqueue(q))
		retval = q->theq[q->head]
		q->count--
		q->head = (q->head + 1) % MAXQUEUE
	else
		print "dequeue: Error - empty queue\n"
	return retval

Pseudocode for isemptyqueue:

bool isemptyqueue(queue *q) 
	return q == NULL or q->count == 0

Pseudocode for emptyq:

bool emptyq(queue * q)
		bool success = (q != NULL)
	
	if (success is true) q->head = q->tail = q->count = 0
	
	return success

Pseudocode for freeq:

bool freeq(queue *q)
	bool success = isemptyqueue(q)
	
	if (success and q != NULL)
		free(q)
	return success

Turn-in:

Turn in only your new queue.c file.  Please note you will need to have the following include statements in your file:

#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

Don't make any modification to contents of the zip file

Download the zip file, only create your queue.c file.

 

 
queue-1.c


--------------------------------------------------------------------------------------------------------------------------
== We're Using GitHub Under Protest ==

This project is currently hosted on GitHub.  This is not ideal; GitHub is a
proprietary, trade-secret system that is not Free and Open Souce Software
(FOSS).  We are deeply concerned about using a proprietary system like GitHub
to develop our FOSS project. I have a [website](https://bellKevin.me) where the
project contributors are actively discussing how we can move away from GitHub
in the long term.  We urge you to read about the [Give up GitHub](https://GiveUpGitHub.org) campaign 
from [the Software Freedom Conservancy](https://sfconservancy.org) to understand some of the reasons why GitHub is not 
a good place to host FOSS projects.

If you are a contributor who personally has already quit using GitHub, please
email me at **bellKevin@pm.me** for how to send us contributions without
using GitHub directly.

Any use of this project's code by GitHub Copilot, past or present, is done
without our permission.  We do not consent to GitHub's use of this project's
code in Copilot.

![Logo of the GiveUpGitHub campaign](https://sfconservancy.org/img/GiveUpGitHub.png)

<p align="right">(<a href="#readme-top">back to top</a>)</p>
