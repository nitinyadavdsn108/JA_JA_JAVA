// BFS(graph, start):

//     create an empty queue
//     mark start as visited
//     enqueue(start)

//     while queue is not empty:

//         vertex = dequeue()
//         print(vertex)

//         for each neighbour of vertex:

//             if neighbour is not visited:

//                 mark neighbour as visited
//                 enqueue(neighbour)

#include <stdio.h>

int queue[400];
int front = -1;
int rear = -1;

void peek()
{
    if (front == -1)
    {
        printf("queue is empty");
    }
    else
    {
        printf("\n%d", queue[front]);
    }
}

int isEmpty()
{
    if (front == -1 && rear == -1)
    {
        return 1;
    }
    return 0;
}

void enqeue(int val)
{
    if (rear == 399)
    {
        printf("\nqueue is full\n");
        return;
    }

    else if (front == -1 && rear == -1)
    {
        front++;
        rear++;
        queue[rear] = val;
        return;
    }
    rear++;
    queue[rear] = val;
}

int deqeue()
{

    if (front == -1 && rear == -1)
    {
        printf("\nQueue is already empty.\n");
        return 0;
    }
    else if (front == rear)
    {
        printf("\nsingle element left in queue\n");
        /* reassign both pointer to -1 */
        front = -1;
        rear = -1;
        return 0;
    }

    return queue[front++];
}

void display()
{
    if (front == -1 && rear == -1)
    {
        printf("\nQueue is empty , nothing to display.\n");
        return;
    }
    else
    {
        printf("\n");
        for (int i = front; i <= rear; i++)
        {
            printf("%d\t", queue[i]);
        }
    }
}

void main()
{
    int node;
    int i = 0;
    int visited[7] = {0, 0, 0, 0, 0, 0, 0};

    int adj[7][7] = {
        {0, 1, 1, 1, 0, 0, 0},
        {1, 0, 0, 1, 0, 0, 0},
        {1, 1, 0, 1, 1, 0, 0},
        {1, 0, 1, 0, 1, 0, 0},
        {0, 0, 1, 1, 0, 1, 1},
        {0, 0, 0, 0, 1, 0, 0},
        {0, 0, 0, 0, 1, 0, 0},
    };

    printf("%d", i);
    visited[i] = 1;
    enqeue(i); // enqueue i for exploration

    while (!isEmpty())
    {
        int node = deqeue();
        for (int j = 0; j < 7; j++)
        {
            if (adj[node][j] == 1 && visited[j] == 0)
            {
                printf("%d", j);
                visited[j] = 1;
                enqeue(j);
            }
        }
    }
}
