#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev;
    struct node *next;
};

struct node *head=NULL;

void insert_begin(int x)
{
    struct node *newnode;

    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=x;
    newnode->prev=NULL;
    newnode->next=head;

    if(head!=NULL)
        head->prev=newnode;

    head=newnode;
}

void insert_end(int x)
{
    struct node *newnode,*temp;

    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=x;
    newnode->next=NULL;

    if(head==NULL)
    {
        newnode->prev=NULL;
        head=newnode;
        return;
    }

    temp=head;

    while(temp->next!=NULL)
        temp=temp->next;

    temp->next=newnode;
    newnode->prev=temp;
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
    newnode->prev=temp;

    if(temp->next!=NULL)
        temp->next->prev=newnode;

    temp->next=newnode;
}

void delete_begin()
{
    struct node *temp;

    if(head==NULL)
        printf("Empty\n");
    else
    {
        temp=head;
        head=head->next;

        if(head!=NULL)
            head->prev=NULL;

        free(temp);
    }
}

void delete_end()
{
    struct node *temp;

    if(head==NULL)
        printf("Empty\n");
    else
    {
        temp=head;

        while(temp->next!=NULL)
            temp=temp->next;

        if(temp->prev!=NULL)
            temp->prev->next=NULL;
        else
            head=NULL;

        free(temp);
    }
}

void delete_middle(int pos)
{
    struct node *temp=head;
    int i;

    for(i=1;i<pos;i++)
        temp=temp->next;

    temp->prev->next=temp->next;

    if(temp->next!=NULL)
        temp->next->prev=temp->prev;

    free(temp);
}

void display()
{
    struct node *temp=head;

    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }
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
