#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *left;
    struct node *right;
    int data;
};

struct node *q[10];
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

void enqeue(struct node *curr)
{
    if (isEmpty())
    {
        front = 0;
        rear = 0;
        q[front] = curr;
    }
    else
    {
        q[++rear] = curr;
    }
}

struct node *deqeue()
{
    if (isEmpty())
    {
        return NULL;
    }
    else if (front == rear)
    {
        struct node *temp = q[front];
        front = -1;
        rear = -1;
        return temp;
    }
    else
    {
        return q[front++];
    }
}

struct node *createnode(int data)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = data;
    newnode->left = NULL;
    newnode->right = NULL;

    return newnode;
}

void insertion(struct node *root)
{
    enqeue(root);
    char ch;
    int val;
    while (!isEmpty())
    {
        struct node *curr = deqeue();
        printf("want a left node for %d : (y/n) : ", curr->data);
        scanf(" %c", &ch);
        if (ch == 'y')
        {

            printf("enter left node for %d :", curr->data);
            scanf("%d", &val);
            curr->left = createnode(val);
            enqeue(curr->left);
        }
        printf("want a right node for %d : (y/n) : ", curr->data);
        scanf(" %c", &ch);

        if (ch == 'y')
        {

            printf("enter right node for %d :", curr->data);
            scanf("%d", &val);
            curr->right = createnode(val);
            enqeue(curr->right);
        }
    }
}

void bstinsertion(struct node *root)
{

    int val;
    struct node *curr = NULL;
    int nodeCount = 5;
    while (nodeCount)
    {
        enqeue(root);
        printf("enter the data value : ");
        scanf("%d", &val);

        while (!isEmpty())
        {
            curr = deqeue();

            if (val < curr->data)
            {
                if (curr->left != NULL)
                {
                    enqeue(curr->left);
                }
                else
                {
                    curr->left = createnode(val);
                }
            }

            if (val > curr->data)
            {
                if (curr->right != NULL)
                {
                    enqeue(curr->right);
                }
                else
                {
                    curr->right = createnode(val);
                }
            }
        }
        nodeCount--;
    }
}

void countnodes(struct node *root)
{
    enqeue(root);
    int internal = 0;
    int leaf = 0;
    while (!isEmpty())
    {
        struct node *curr = deqeue();

        if (curr->left == NULL && curr->right == NULL)
        {
            leaf++;
        }
        else
        {
            internal++;
            if (curr->right != NULL)
            {
                enqeue(curr->right);
            }
            if (curr->left != NULL)
            {

                enqeue(curr->left);
            }
        }
    }

    printf("Internal nodes : %d", internal);
    printf("Leaf  nodes : %d", leaf);
}

void display(struct node *root)
{
    enqeue(root);
    while (!isEmpty())
    {
        struct node *curr = deqeue();
        printf("node : %d\n", curr->data);
        printf("node left: %d\n", curr->left ? curr->left->data : 0);
        printf("node right: %d\n\n", curr->right ? curr->right->data : 0);

        if (curr->left != NULL)
        {
            enqeue(curr->left);
        }
        if (curr->right != NULL)
        {
            enqeue(curr->right);
        }
    }
}

int main()
{
    struct node *root = createnode(100);
    bstinsertion(root);
    display(root);
    countnodes(root);

    return 0;
}
