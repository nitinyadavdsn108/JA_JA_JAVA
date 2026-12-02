#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;          // data stored in the structure
    struct node *next; // self-refrential pointer (pointing to a structure of same type)
};

struct node *temp = NULL;
struct node *head = NULL;
struct node *curr = NULL;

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
        if (totalnodes > 10)
        {
            break;
        }
    }

    printf("NULL");

    printf("\nTotal number of nodes :%d\n", totalnodes);
}

void detectCycle()
{
    struct node *fast = NULL;
    struct node *slow = NULL;
    fast = head;
    slow = head;
    temp = head;

    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
        if (fast == slow)
        {
            printf("cycle exist");
            return;
        }
    }

    printf("cycle does not exist");
}

void midElement()
{
    struct node *fast = NULL;
    struct node *slow = NULL;
    fast = head;
    slow = head;
    temp = head;

    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    printf("\nmiddle element is : %d", slow->data);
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

    /*  code that makes a cycle  */
    /*   temp = head;
      int count = 1;

      while (temp != NULL)
      {
          printf("%d->", temp->data);
          if (count == 3)
          {
              curr = temp;
          }
          if (temp->next == NULL)
          {
              temp->next = curr;
              break;
          }
          temp = temp->next;
          count++;
      }
   */
    display();

    detectCycle();

    midElement();

    return 0;
}