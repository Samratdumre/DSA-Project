#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *table[10];
int size;

void insert(int key)
{
    int index=key%size;

    struct node *newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=key;
    newnode->next=NULL;

    if(table[index]==NULL)
        table[index]=newnode;
    else
    {
        struct node *temp=table[index];

        while(temp->next!=NULL)
            temp=temp->next;

        temp->next=newnode;
    }
}

void display()
{
    int i;
    struct node *temp;

    for(i=0;i<size;i++)
    {
        printf("%d -> ",i);

        temp=table[i];

        while(temp!=NULL)
        {
            printf("%d -> ",temp->data);
            temp=temp->next;
        }

        printf("NULL\n");
    }
}

int main()
{
    int n,i,key;

    printf("Enter hash table size: ");
    scanf("%d",&size);

    printf("Enter number of elements: ");
    scanf("%d",&n);

    for(i=0;i<size;i++)
        table[i]=NULL;

    for(i=0;i<n;i++)
    {
        printf("Enter key: ");
        scanf("%d",&key);
        insert(key);
    }

    printf("Hash Table:\n");
    display();

    return 0;
}
