#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;          // data stored in the structure
    struct node *next; // self-refrential pointer (pointing to a structure of same type)
};

struct node *temp = NULL;
struct node *head = NULL;
int totalnodes = 0;

void display()
{
    printf("\ndisplay the singly LL :\n");
    totalnodes = 0;
    temp = head;
    while (temp != NULL)
    {
        printf("%d->", temp->data);
        temp = temp->next;
        totalnodes++;
    }

    printf("NULL");
}

void del(int pos)
{
    if (pos > totalnodes)
    {
        printf("pos out of limit");
        return;
    }

    if (pos == 1)
    {

        head = head->next;
        display();
        return;
    }

    int count = 1;
    temp = head;
    while (count < pos)
    {
        if (count == pos - 1)
        {
            temp->next = temp->next->next;
        }
        else
        {
            temp = temp->next;
        }

        count++;
    }

    display();
}

void insert(int pos, int val)
{
    struct node *newnode = malloc(sizeof(struct node));
    newnode->data = val;
    newnode->next = NULL;

    if (pos == 1 || temp != NULL)
    {
        newnode->next = head;
        head = newnode;
        display();
        return;
    }

    int count = 1;
    temp = head;
    while (count < pos && temp != NULL)
    {
        if (count == pos - 1)
        {
            newnode->next = temp->next;
            temp->next = newnode;
        }
        temp = temp->next;

        count++;
    }

    display();
}

int main()
{

    int n;

    printf("Enter the number of nodes to be created : \n");
    scanf("%d", &n);

    int i = 1;

    while (i <= n)
    {
        printf("enter the data in newnode : ");

        struct node *newnode = malloc(sizeof(struct node));

        scanf("%d", &newnode->data);
        newnode->next = NULL;

        if (i == 1)
        {
            head = newnode;
            temp = newnode;
        }
        else
        {
            temp->next = newnode;
            temp = temp->next;
        }

        i++;
    }

    display();

    int command = 1;

    while (command)
    {
        int choice;
        printf("press any number : \n1.insert \n2.delete\nEnter your Choice:");
        scanf("%d", &choice);
        if (choice == 1)
        {
            int pos, val;
            printf("Enter position :");
            scanf("%d", &pos);
            printf("Enter value :");
            scanf("%d", &val);
            insert(pos, val);
        }
        else if (choice == 2)
        {

            int pos;
            printf("Enter position :");
            scanf("%d", &pos);
            del(pos);
        }

        printf("\npress 1 to continue ; press 0 to exit :");
        scanf("%d", &command);
    }

    printf("Exited successfully");

    return 0;
}