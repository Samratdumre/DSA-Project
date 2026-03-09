#include <stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;

void push(int item)
{
    if(top == MAX - 1)
        printf("Stack Overflow\n");
    else
    {
        top++;
        stack[top] = item;
    }
}

void pop()
{
    if(top == -1)
        printf("Stack Underflow\n");
    else
    {
        printf("Deleted: %d\n", stack[top]);
        top--;
    }
}

void peek()
{
    if(top == -1)
        printf("Stack is Empty\n");
    else
        printf("Top element: %d\n", stack[top]);
}

void display()
{
    if(top == -1)
        printf("Stack is Empty\n");
    else
    {
        for(int i = top; i >= 0; i--)
            printf("%d ", stack[i]);
        printf("\n");
    }
}

int main()
{
    int choice, item;

    while(1)
    {
        printf("1.Push 2.Pop 3.Peek 4.Display 5.Exit\n");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                scanf("%d", &item);
                push(item);
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                return 0;
        }
    }
}
