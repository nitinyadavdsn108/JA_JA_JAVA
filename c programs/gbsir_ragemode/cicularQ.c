#include <stdio.h>
#define size 5

int queue[size];
int front = -1;
int rear = -1;

int isEmpty()
{
    if (front == -1)
    {
        return 1;
    }
    return 0;
}

int isFull()
{
    if ((rear + 1) % size == front)
    {
        return 1;
    }
    return 0;
}

void enqueue(int x)
{
    if (isFull())
    {
        printf("full queue \n");
        return;
    }
    if (isEmpty())
    {
        front = 0;
    }

    rear = (rear + 1) % size;
    queue[rear] = x;
}

int dequeue()
{
    if (isEmpty())
    {
        printf("Empty queue \n");
        return -1;
    }
    int val = queue[front];
    if (front == rear)
    {
        front = -1;
        rear = -1;
        return val;
    }
    front = (front + 1) % size;
    return val;
}

void display()
{

    if (isEmpty())
    {
        printf("Empty queue \n");
        return;
    }

    int i = front;
    while (1)
    {
        printf("%d ", queue[i]);
        if (i == rear)
            break;
        i = (i + 1) % size;
    }

    printf("\n");
}

int main()
{
    enqueue(10);
    enqueue(10);
    enqueue(10);
    enqueue(10);
    enqueue(10);
    display();
    dequeue();
    display();

    dequeue();
    display();
    dequeue();
    display();

    enqueue(50);
    display();

    enqueue(40);
    display();
    enqueue(60);
    display();

    dequeue();
    display();

    enqueue(70);
    display();

    enqueue(70);
    display();

    dequeue();
    display();

    enqueue(90);
    display();

    enqueue(80);
    dequeue();
    
    enqueue(80);
    display();

    return 0;
}