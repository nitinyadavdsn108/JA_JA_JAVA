#include <stdio.h>
int org[40], temp[40];
int orgtop = -1;
int ttop = -1;

/*
call push like this : push(org ,&orgtop , val )
call push like this : push(temp ,&ttop , val )

call pop like this : pop(org , &orgtop )
call pop like this : pop(temp , &ttop )

call isVacant(&orgtop)
call isVacant(&ttop)

*/
void push(int st[], int *top, int val)
{
    if ((*top) == 40)
    {

        printf("stack is full");
        return;
    }
    st[++(*top)] = val;
}

int pop(int st[], int *top)
{
    if ((*top) == -1)
    {

        printf("stack is empty");
        return -1;
    }

    return st[(*top)--];
}

int isVacant(int *top)
{
    if ((*top) == -1)
    {
        return 1;
    }

    return 0;
}

void sortstack()
{
    while (orgtop != -1)
    {
        // take out ele from org stack
        int ele = pop(org, &orgtop);

        while (ttop != -1 && temp[ttop] > ele)
        {
            // current element is smaller then temp top element
            // pop that element from temp
            // and push it in org
            int p = pop(temp, &ttop);
            push(org, &orgtop, p);
        }

        // the right position of ele is achieved
        push(temp, &ttop, ele);
    }

    while (ttop != -1)
    {
        push(org, &orgtop, pop(temp, &ttop));
    }
}

int main()
{
    push(org, &orgtop, 10);
    push(org, &orgtop, 40);
    push(org, &orgtop, 50);
    push(org, &orgtop, 20);

    for (int i = orgtop; i >= 0; i--)
    {
        printf("%d\n", org[i]);
    }

    sortstack();
    printf("\nstack after sorting :\n");
    for (int i = orgtop; i >= 0; i--)
    {
        printf("%d\n", org[i]);
    }
    return 0;
}