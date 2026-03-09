#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head=NULL;

void insert_begin(int x)
{
    struct node *newnode,*temp;

    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=x;

    if(head==NULL)
    {
        head=newnode;
        newnode->next=head;
    }
    else
    {
        temp=head;

        while(temp->next!=head)
            temp=temp->next;

        newnode->next=head;
        temp->next=newnode;
        head=newnode;
    }
}

void insert_end(int x)
{
    struct node *newnode,*temp;

    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=x;

    if(head==NULL)
    {
        head=newnode;
        newnode->next=head;
    }
    else
    {
        temp=head;

        while(temp->next!=head)
            temp=temp->next;

        temp->next=newnode;
        newnode->next=head;
    }
}

void insert_middle(int x,int pos)
{
    struct node *newnode,*temp=head;
    int i;

    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=x;

    for(i=1;i<pos-1;i++)
        temp=temp->next;

    newnode->next=temp->next;
    temp->next=newnode;
}

void delete_begin()
{
    struct node *temp,*last;

    if(head==NULL)
        printf("Empty\n");
    else if(head->next==head)
    {
        free(head);
        head=NULL;
    }
    else
    {
        temp=head;
        last=head;

        while(last->next!=head)
            last=last->next;

        head=head->next;
        last->next=head;
        free(temp);
    }
}

void delete_end()
{
    struct node *temp=head,*prev;

    if(head==NULL)
        printf("Empty\n");
    else if(head->next==head)
    {
        free(head);
        head=NULL;
    }
    else
    {
        while(temp->next!=head)
        {
            prev=temp;
            temp=temp->next;
        }

        prev->next=head;
        free(temp);
    }
}

void delete_middle(int pos)
{
    struct node *temp=head,*prev;
    int i;

    for(i=1;i<pos;i++)
    {
        prev=temp;
        temp=temp->next;
    }

    prev->next=temp->next;
    free(temp);
}

void display()
{
    struct node *temp=head;

    if(head==NULL)
        return;

    do
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }
    while(temp!=head);
}

int main()
{
    int c,x,pos;

    while(1)
    {
        printf("\n1.Insert Begin\n2.Insert End\n3.Insert Middle\n4.Delete Begin\n5.Delete End\n6.Delete Middle\n7.Display\n8.Exit\n");
        scanf("%d",&c);

        switch(c)
        {
            case 1:
                scanf("%d",&x);
                insert_begin(x);
                break;

            case 2:
                scanf("%d",&x);
                insert_end(x);
                break;

            case 3:
                scanf("%d%d",&x,&pos);
                insert_middle(x,pos);
                break;

            case 4:
                delete_begin();
                break;

            case 5:
                delete_end();
                break;

            case 6:
                scanf("%d",&pos);
                delete_middle(pos);
                break;

            case 7:
                display();
                break;

            case 8:
                return 0;
        }
    }
}
