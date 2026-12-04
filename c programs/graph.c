#include <stdio.h>

int graph[7][7] = {0};
// created a visited array to mark the nodes we visit
// size of array will be same as number of nodes
int visited[7] = {0};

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

void bfsTraversal()
{
    // enqueue first vertex 0 and mark it as visited
    enqeue(0);
    visited[0] = 1;

    while (!isEmpty())
    {
        int curr = deqeue();
        printf("%d->", curr);
        // for each current node iterate its row
        for (int j = 0; j < 7; j++)
        {
            // checking whether curr is connected with node j
            // as well node is not visited yet
            if (graph[curr][j] == 1 && visited[j] == 0)
            {
                enqeue(j);
                visited[j] = 1;
            }
        }
    }
    printf("end");
}

void dfsTraversal(int start)
{
    printf("%d->", start);

    for (int j = 0; j < 7; j++)
    {

        if (graph[start][j] == 1 && visited[j] == 0)
        {
            visited[j] = 1;
            dfsTraversal(j);
        }
    }
}

void main()
{

    graph[0][1] = 1;
    graph[0][3] = 1;
    graph[1][0] = 1;
    graph[1][2] = 1;
    graph[2][1] = 1;
    graph[2][3] = 1;
    graph[3][2] = 1;
    graph[3][0] = 1;
    graph[3][4] = 1;
    graph[4][3] = 1;
    graph[4][5] = 1;
    graph[4][6] = 1;
    graph[5][4] = 1;
    graph[5][6] = 1;
    graph[6][5] = 1;
    graph[6][4] = 1;

    bfsTraversal();

    for (int i = 0; i < 7; i++)
    {
        visited[i] = 0;
    }

    // mark the starting node as visited == 1
    printf("\n");
    visited[0] = 1;
    dfsTraversal(0);

    printf("iterative dfs : ");

    for (int i = 0; i < 7; i++)
    {
        visited[i] = 0;
    }

    visited[0] = 1;
    push(0);

    while (!isVacant())
    {
        int curr = pop();
        printf("%d->", curr);
        for (int j = 0; j < 7; j++)
        {
            if (graph[curr][j] == 1 && visited[j] == 0)
            {
                push(j);
                visited[j] = 1;
            }
        }
    }
}