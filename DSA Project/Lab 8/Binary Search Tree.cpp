#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *left,*right;
};

struct node* create(int x)
{
    struct node* newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=x;
    newnode->left=newnode->right=NULL;
    return newnode;
}

struct node* insert(struct node* root,int x)
{
    if(root==NULL)
        return create(x);

    if(x < root->data)
        root->left=insert(root->left,x);
    else if(x > root->data)
        root->right=insert(root->right,x);

    return root;
}

void inorder(struct node* root)
{
    if(root!=NULL)
    {
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
    }
}

void preorder(struct node* root)
{
    if(root!=NULL)
    {
        printf("%d ",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node* root)
{
    if(root!=NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ",root->data);
    }
}

struct node* minvalue(struct node* root)
{
    while(root->left!=NULL)
        root=root->left;
    return root;
}

struct node* deleteNode(struct node* root,int x)
{
    if(root==NULL)
        return root;

    if(x < root->data)
        root->left=deleteNode(root->left,x);

    else if(x > root->data)
        root->right=deleteNode(root->right,x);

    else
    {
        if(root->left==NULL)
        {
            struct node* temp=root->right;
            free(root);
            return temp;
        }

        else if(root->right==NULL)
        {
            struct node* temp=root->left;
            free(root);
            return temp;
        }

        struct node* temp=minvalue(root->right);

        root->data=temp->data;

        root->right=deleteNode(root->right,temp->data);
    }

    return root;
}

int main()
{
    struct node* root=NULL;
    int c,x;

    while(1)
    {
        printf("\n1.Insert\n2.Delete\n3.Inorder\n4.Preorder\n5.Postorder\n6.Exit\n");
        scanf("%d",&c);

        switch(c)
        {
            case 1:
                scanf("%d",&x);
                root=insert(root,x);
                break;

            case 2:
                scanf("%d",&x);
                root=deleteNode(root,x);
                break;

            case 3:
                inorder(root);
                break;

            case 4:
                preorder(root);
                break;

            case 5:
                postorder(root);
                break;

            case 6:
                return 0;
        }
    }
}
