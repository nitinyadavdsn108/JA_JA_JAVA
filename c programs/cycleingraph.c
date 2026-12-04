#include <stdio.h>

int graph[4][4] = {0};
// created a visited array to mark the nodes we visit
// size of array will be same as number of nodes
int visited[4] = {0};

int queue[400];
int front = -1;
int rear = -1;

int st[40];
int top = -1;

void push(int val)
{
    if (top == 40)
    {

        printf("stack is full");
        return;
    }
    st[++top] = val;
}

int pop()
{
    if (top == -1)
    {

        printf("stack is empty");
        return -1;
    }

    return st[top--];
}

int isVacant()
{
    if (top == -1)
    {
        return 1;
    }

    return 0;
}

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
        return -1;
    }
    else if (front == rear)
    {
        int temp = queue[front];
        /* reassign both pointer to -1 */
        front = -1;
        rear = -1;
        return temp;
    }

    return queue[front++];
}

void dfsTraversal(int start, int parent)
{
    printf("%d->", start);

    for (int j = 0; j < 4; j++)
    {

        if (graph[start][j] == 1)
        {
            if (visited[j] == 0)
            {
                // Mark visited
                visited[j] = 1;
                // Recursive call
                dfsTraversal(j, start);
            }
            else if (j != parent)
            {
                // Cycle detected
                printf("cycle detected..");
            }
        }
    }
}

void spanningTreeDFS(int start)
{
    push(start);
    visited[start] = 1;

    while (!isVacant())
    {
        int curr = pop();

        for (int j = 0; j < 4; j++)
        {

            // check whether curr is connected with node j and j is not visited
            if (graph[curr][j] == 1 && visited[j] == 0)
            {
                printf("\n%d--%d\n", curr, j);
                push(j);
                visited[j] = 1;
            }
        }
    }
}

void spanningTreeBFS(int start)
{
    enqeue(start);
    visited[start] = 1;

    while (!isEmpty())
    {
        int curr = deqeue();

        for (int j = 0; j < 4; j++)
        {

            // check whether curr is connected with node j and j is not visited
            if (graph[curr][j] == 1 && visited[j] == 0)
            {
                printf("\n%d--%d\n", curr, j);
                enqeue(j);
                visited[j] = 1;
            }
        }
    }
}
void main()
{

    graph[0][1] = 1;
    graph[0][2] = 1;
    graph[1][0] = 1;
    graph[1][3] = 1;
    graph[2][0] = 1;
    graph[2][3] = 1;
    graph[3][1] = 1;
    graph[3][2] = 1;

    visited[0] = 1;
    int parent = -1;

    dfsTraversal(0, parent);

    // if we take starting vertex as 0 vertex
    for (int i = 0; i < 4; i++)
    {
        visited[i] = 0;
    }
    spanningTreeDFS(1);

    // if we take starting vertex as 0 vertex
    for (int i = 0; i < 4; i++)
    {
        visited[i] = 0;
    }
    spanningTreeBFS(1);

    /* Next topic: Constructing a Spanning Tree using DFS
       The idea is simple:
    - Start DFS from a vertex.
    - Whenever you visit an unvisited neighbour, include that edge in the spanning tree.
    - Ignore edges leading to already visited vertices.
 */
}
