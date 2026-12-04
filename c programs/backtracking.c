#include <stdio.h>

// array to mark visited nodes
int visited[5] = {0};
// graph
int graph[5][5] = {
    {0, 1, 0, 1, 0},
    {1, 0, 1, 1, 1},
    {0, 1, 0, 0, 1},
    {1, 1, 0, 0, 1},
    {0, 1, 1, 1, 0}};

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
        for (int j = 0; j < 5; j++)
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

void dfsTraversal()
{
    push(0);
    visited[0] = 1;

    while (!isVacant())
    {
        int curr = pop();
        printf("%d->", curr);
        for (int j = 0; j < 5; j++)
        {
            if (graph[curr][j] == 1 && visited[j] == 0)
            {
                visited[j] = 1;
                push(j);
            }
        }
    }

    printf("end");
}

int main()
{

    // bfsTraversal();
    // dfsTraversal();

    return 0;
}