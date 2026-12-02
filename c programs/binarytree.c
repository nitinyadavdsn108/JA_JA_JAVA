#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *left;
    struct node *right;
    int data;
};

struct node *createnode(int val)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = val;
    newnode->left = NULL;
    newnode->right = NULL;
    return newnode;
}

struct node *queue[400];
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
        printf("\n%d", queue[front]->data);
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

void enqeue(struct node *newnode)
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
        queue[rear] = newnode;
        return;
    }
    rear++;
    queue[rear] = newnode;
}

struct node *deqeue()
{

    if (front == -1 && rear == -1)
    {
        printf("\nQueue is already empty.\n");
        return NULL;
    }
    else if (front == rear)
    {
        printf("\nsingle element left in queue\n");
        struct node *temp = queue[front];
        /* reassign both pointer to -1 */
        front = -1;
        rear = -1;
        return temp;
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
            printf("%d\t", queue[i]->data);
        }
    }
}

int main()
{
    char choice;
    int val;
    // let us start with the root node
    struct node *root = createnode(10);

    // puttinf this initial node inside queue
    enqeue(root);

    while (!isEmpty())
    {
        struct node *curr = deqeue();

        printf("\nasking for children nodes in root : %d\n", curr->data);

        // asking user do they want a left node for curr node
        printf("left cildren ? : ");
        scanf(" %c", &choice);
        if (choice == 'y')
        {
            printf("Enter value for left node :");
            scanf("%d", &val);
            curr->left = createnode(val);
            enqeue(curr->left);
        }

        // asking user do they want a right node for curr node
        printf("right cildren ? : ");
        scanf(" %c", &choice);
        if (choice == 'y')
        {
            printf("Enter value for right node :");
            scanf("%d", &val);
            curr->right = createnode(val);
            enqeue(curr->right);
        }
    }

    // display the binary tree
    // root pointer is still pointing to the first node of tree
    enqeue(root);

    while (!isEmpty())
    {
        struct node *curr = deqeue();

        printf("\nnode val : %d", curr->data);

        if (curr->left != NULL)
        {
            enqeue(curr->left);
            printf("\nleft node of %d is : %d", curr->data, curr->left->data);
        }

        if (curr->right != NULL)
        {
            enqeue(curr->right);
            printf("\nright node of %d is : %d", curr->data, curr->right->data);
        }
    }

    return 0;
}