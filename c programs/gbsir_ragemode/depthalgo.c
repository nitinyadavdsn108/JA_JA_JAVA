#include <stdio.h>

#define SIZE 6

int queue[SIZE];
int front = 0; // index of the first element
int rear = -1; // index of the last element
int count = 0; // number of elements currently in the queue

int top = -1;
int st[SIZE];

int isEmpty()
{
    if (top == -1)
    {
        return 1;
    }
    return 0;
}

void push(int data)
{
    if (top == 6)
    {
        printf("stack is full");
        return;
    }

    st[++top] = data;
}

int pop()
{
    if (isEmpty())
    {
        printf("stack is empty");
        return -1;
    }
    return st[top--];
}

int peek()
{
    if (isEmpty())
    {
        printf("stack is empty");
        return -1;
    }
    return st[top];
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

    printf("\ndfs done using own recursion : ");

    dfs(graph, v, visited);

    printf("\ndfs done using own stack: ");

    /*
    1. enter first vertex into stack.
    2. find its neighbours.
    3. pick the first unvisited neighbour u .
    4. do 1 and 2 for u similarly. until u reach end point.
    5. pop() the topmost element after checking its neighbours.
    6. one step back do same 1 and 2 with each element and pop them out.
    7.this will work until the stack is empty.
    output : dfs order traversal of all vertices.
 */
    for (int i = 0; i < 6; i++)
        visited[i] = 0;
    v = 0;
    push(v);
    visited[v] = 1;
    printf("%c ", 'A' + v);

    while (!isEmpty())
    {
        // flag to tell a vertex has any unvisited vertex left or not
        // if no unvisited vertices remain , it will not change to 1 and will be 0
        int found = 0;

        // get the top element of stack without removing it.
        v = peek();

        for (int i = 0; i < 6; i++)
        {
            if (graph[v][i] == 1 && visited[i] == 0)
            {
                push(i);
                visited[i] = 1;
                printf("%c ", 'A' + i);
                found = 1;
                break;
            }
        }

        // if the flag found is 0 means , it is end of dfs tree , time to backtrack
        // the topmost stack vertex is done now remove it and go back
        if (found == 0)
            pop();
    }

    return 0;
}