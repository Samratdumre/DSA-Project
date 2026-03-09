#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *front=NULL;
struct node *rear=NULL;

void enqueue(int x)
{
    struct node *newnode;

    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=x;
    newnode->next=NULL;

    if(rear==NULL)
    {
        front=rear=newnode;
        return;
    }

    rear->next=newnode;
    rear=newnode;
}

void dequeue()
{
    struct node *temp;

    if(front==NULL)
        printf("Queue Empty\n");
    else
    {
        temp=front;
        printf("%d\n",front->data);
        front=front->next;

        if(front==NULL)
            rear=NULL;

        free(temp);
    }
}

void display()
{
    struct node *temp=front;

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
        printf("\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\n");
        scanf("%d",&c);

        switch(c)
        {
            case 1:
                scanf("%d",&x);
                enqueue(x);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;
        }
    }
}
