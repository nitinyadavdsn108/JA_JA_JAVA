#include <stdio.h>

#define SIZE 6

int queue[SIZE];
int front = 0; // index of the first element
int rear = -1; // index of the last element
int count = 0; // number of elements currently in the queue

int isEmpty()
{
    return count == 0;
}

int isFull()
{
    return count == SIZE;
}

void enqueue(int data)
{
    if (isFull())
    {
        printf("queue is full\n");
        return;
    }
    rear = (rear + 1) % SIZE; // wrap around to 0 after SIZE-1
    queue[rear] = data;
    count++;
}

int dequeue()
{
    if (isEmpty())
    {
        printf("queue is empty\n");
        return -1; // error value
    }
    int value = queue[front];
    front = (front + 1) % SIZE; // wrap around
    count--;
    return value;
}

void display()
{
    if (isEmpty())
    {
        printf("queue is empty\n");
        return;
    }
    int i = front;
    for (int k = 0; k < count; k++)
    {
        printf("%d ", queue[i]);
        i = (i + 1) % SIZE;
    }
    printf("\n");
}

/* printf("%c ", 'A' + v); */

void dfs(int graph[][6], int v, int visited[])
{
    visited[v] = 1;
    printf("%c ", 'A' + v);

    for (int i = 0; i < 6; i++)
    {
        if (graph[v][i] == 1 && visited[i] == 0)
        {
            dfs(graph, i, visited);
        }
    }
}

int main()
{
    int graph[6][6] = {
        {0, 1, 1, 0, 0, 0}, // A
        {1, 0, 0, 1, 1, 0}, // B
        {1, 0, 0, 0, 0, 1}, // C
        {0, 1, 0, 0, 0, 0}, // D
        {0, 1, 0, 0, 0, 0}, // E
        {0, 0, 1, 0, 0, 0}  // F
    };

    int visited[6] = {0};
    int v = 0;

    dfs(graph, v, visited);

    return 0;
}