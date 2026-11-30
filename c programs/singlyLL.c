#include <stdio.h>
#include <stdlib.h>
int main()
{
    struct node
    {
        int data;          // data stored in the structure
        struct node *next; // self-refrential pointer (pointing to a structure of same type)
    };

    struct node *temp = NULL;
    struct node *head = NULL;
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

    printf("\ndisplay the singly LL :\n");

    temp = head;

    while (temp != NULL)
    {
        printf("%d->", temp->data);
        temp = temp->next;
    }

    printf("NULL");
    return 0;
}