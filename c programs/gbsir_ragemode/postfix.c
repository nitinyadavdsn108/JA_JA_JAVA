#include <stdio.h>
#define SIZE 10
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
    if (top == 10)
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

int priority(char n)
{
    if (n == '^')
    {
        return 3;
    }
    else if (n == '+' || n == '-')
    {
        return 1;
    }
    else if (n == '*' || n == '/')
    {
        return 2;
    }
    else
    {
        return 0;
    }
}

int main()
{
    char infix[10] = "(A+B)*C";
    char res[10];
    int k = 0;

    for (int i = 0; infix[i] != '\0'; i++)
    {
        char ch = infix[i];

        if (ch >= 'A' && ch <= 'Z')
        {
            res[k++] = ch;
        }

        if (ch == '(')
        {
            push(ch);
        }

        if (ch == ')')
        {
            char temp = pop();

            while (temp != ')')
            {

                temp = pop();
                res[k++] = temp;
            }
        }

        if (ch == '+' || ch == '-' || ch == '*' || ch == '%' || ch == '^')
        {

            while (!isEmpty() && st[top] != '(' && (priority(st[top]) > priority(ch)) || (priority(st[top]) == priority(ch)))
            {
                res[k++] += pop();
            }
            push(ch);
        }
    }

    while (!isEmpty())
    {
        res[k++] += pop();
    }

    for (int i = 0; res[i] != '\0'; i++)
    {
        printf(" %c", res[i]);
    }

    return 0;
}