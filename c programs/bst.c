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

void preOrder(struct node *root)
{
    if (root == NULL)
    {
        return;
    }
    printf("%d ", root->data);
    preOrder(root->left);
    preOrder(root->right);
}

void inOrder(struct node *root)
{
    if (root == NULL)
    {
        return;
    }
    inOrder(root->left);
    printf("%d ", root->data);
    inOrder(root->right);
}

void postOrder(struct node *root)
{
    if (root == NULL)
    {
        return;
    }
    postOrder(root->left);
    postOrder(root->right);
    printf("%d ", root->data);
}

void dfsTraversal(struct node *root)
{

    printf("Inorder : ");
    inOrder(root);

    printf("Preorder : ");
    preOrder(root);

    printf("Postorder : ");
    postOrder(root);
}

void insert(struct node *root, int val)
{
    if (root->data > val)
    {
        // go to left subtree
        if (root->left != NULL)
        {

            insert(root->left, val);
        }
        else
        {
            root->left = createnode(val);
        }
    }

    else if (root->data < val)
    {
        // go to right subtree
        if (root->right != NULL)
        {

            insert(root->right, val);
        }
        else
        {
            root->right = createnode(val);
        }
    }
}

void search(struct node *root, int key)
{
    if (root->data > key)
    {
        // search key in the left subtree
        if (root->left != NULL)
        {
            search(root->left, key);
        }
        else
        {
            printf("\nelement not found in BST");
        }
    }
    else if (root->data < key)
    {
        // search key in the right subtree
        if (root->right != NULL)
        {
            search(root->right, key);
        }
        else
        {
            printf("\nelement not found in BST");
        }
    }
    else
    {
        printf("\n%d Element found.", root->data);
    }
}

int minimum(struct node *root)
{
    struct node *curr = root;
    if (curr == NULL)
    {
        return -1;
    }
    while (curr->left != NULL)
    {
        curr = curr->left;
    }

    return curr->data;
}

int maximum(struct node *root)
{
    struct node *curr = root;
    if (curr == NULL)
    {
        return -1;
    }
    while (curr->right != NULL)
    {
        curr = curr->right;
    }

    return curr->data;
}

int countNull(struct node *root)
{

    if (root == NULL)
    {
        return 0;
    }

    enqeue(root);

    int nullCount = 0;
    int leafnode = 0;

    while (!isEmpty())
    {
        struct node *curr = deqeue();

        /* condition for an internal nodes is if it has atleast one child. */
        /* if it has both left and right nodes still it is internal node */
        if (curr->left != NULL || curr->right != NULL)
        {

            /* curr is an internal null pointer node */
            if (curr->left == NULL)
            {
                /* null pointer internal node */
                nullCount++;
            }
            else
            {
                enqeue(curr->left);
            }
            if (curr->right == NULL)
            {
                nullCount++;
            }
            else
            {
                enqeue(curr->right);
            }
        }
        else
        {
            leafnode++;
        }
    }

    printf("number of leafnodes : %d", leafnode);

    return nullCount;
}

int main()
{
    int ele;
    // how to create a binary search tree
    // all small elements go to left and all large elements go to right
    struct node *root = createnode(50);

    int choice = 1;
    while (choice)
    {
        printf("enter the element u want to insert ");
        scanf("%d", &ele);
        // while (!isEmpty())
        // {
        //     struct node *curr = deqeue();
        //     if (curr->data > ele)
        //     {
        //         // ele goes to the left subtree
        //         if (curr->left != NULL)
        //         {
        //             enqeue(curr->left);
        //         }
        //         else
        //         {
        //             curr->left = createnode(ele);
        //         }
        //     }
        //     else if (curr->data < ele)
        //     {
        //         // ele goes to the right subtree
        //         if (curr->right != NULL)
        //         {
        //             enqeue(curr->right);
        //         }
        //         else
        //         {
        //             curr->right = createnode(ele);
        //         }
        //     }
        // }

        insert(root, ele);

        printf("enter 1 to insert more nodes or 0 to exit :");
        scanf("%d", &choice);
    }

    enqeue(root);

    dfsTraversal(root);

    // display the bst in dfs manner
    while (!isEmpty())
    {
        struct node *curr = deqeue();
        printf("\ncurrent node : %d", curr->data);
        if (curr->left != NULL)
        {
            printf("\nleft node : %d", curr->left->data);
            enqeue(curr->left);
        }
        if (curr->right != NULL)
        {
            printf("\nright node : %d\n", curr->right->data);
            enqeue(curr->right);
        }
    }

    search(root, 10);
    int min = minimum(root);
    printf("\nminimum element : %d", min);

    int max = maximum(root);
    printf("\nmaximum element : %d", max);

    printf("\nnumber of internal null pointer nodes : %d", countNull(root));

    return 0;
}