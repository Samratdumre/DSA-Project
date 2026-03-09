#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top=NULL;

void push(int x)
{
    struct node *newnode;

    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=x;
    newnode->next=top;
    top=newnode;
}

void pop()
{
    struct node *temp;

    if(top==NULL)
        printf("Stack Empty\n");
    else
    {
        temp=top;
        printf("%d\n",top->data);
        top=top->next;
        free(temp);
    }
}

void display()
{
    struct node *temp=top;

    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }
}

int main()
{
    int c,x;

    while(1)
    {
        printf("\n1.Push\n2.Pop\n3.Display\n4.Exit\n");
        scanf("%d",&c);

        switch(c)
        {
            case 1:
                scanf("%d",&x);
                push(x);
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;
        }
    }
}
