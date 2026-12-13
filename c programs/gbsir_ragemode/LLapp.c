#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *create(int data)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = data;
    newnode->next = NULL;
    return newnode;
}

struct node *head;

void display(struct node *head)
{
    struct node *temp = head;
    while (temp != NULL)
    {
        printf("%d->", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

/* stack implementATION */
struct node *top = NULL;

void push(int data)
{
    struct node *newnode = create(data);
    if (top == NULL)
    {
        top = newnode;
        head = newnode;
        return;
    }

    newnode->next = top;
    top = newnode;
    head = newnode;
}

struct node *pop()
{
    if (top == NULL)
    {
        printf("stack is empty");
        return NULL;
    }
    struct node *temp = top;
    top = top->next;
    return temp;
}

/* queue implementation */
struct node *front = NULL;
struct node *rear = NULL;

void enqueue(int data)
{

    struct node *newnode = create(data);
    if (rear == NULL)
    {
        front = newnode;
        rear = newnode;
        return;
    }

    rear->next = newnode;
    rear = newnode;
}

struct node *dequeue()
{
    if (rear == NULL)
    {
        printf("queue is empty");
        return NULL;
    }
    else if (front == rear)
    {
        struct node *temp = front;
        front = NULL;
        rear = NULL;
        return temp;
    }
    struct node *temp = front;
    front = front->next;
    return temp;
}

void main()
{ /*
     push(1000);
     push(2000);
     push(3000);

     display(top);
     head = pop();
     head = pop();
     head = pop();
     head = pop();
     display(top); */

    /*  enqueue(5000);
     enqueue(8000);
     enqueue(2000);
     enqueue(4000);
     enqueue(9000);
     display(front);
     head = dequeue();
     display(front);
     head = dequeue();
     display(front);
     head = dequeue();
     display(front);
     enqueue(3000);
     display(front);
     head = dequeue();
     display(front);
     head = dequeue();
     display(front);
     head = dequeue();
     display(front);
     head = dequeue();
     display(front); */
}
