#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *left,*right;
    int height;
};

int max(int a,int b)
{
    if(a>b) return a;
    else return b;
}

int height(struct node *n)
{
    if(n==NULL)
        return 0;
    return n->height;
}

struct node* newnode(int x)
{
    struct node* node=(struct node*)malloc(sizeof(struct node));
    node->data=x;
    node->left=node->right=NULL;
    node->height=1;
    return node;
}

struct node* rightRotate(struct node *y)
{
    struct node *x=y->left;
    struct node *t2=x->right;

    x->right=y;
    y->left=t2;

    y->height=max(height(y->left),height(y->right))+1;
    x->height=max(height(x->left),height(x->right))+1;

    return x;
}

struct node* leftRotate(struct node *x)
{
    struct node *y=x->right;
    struct node *t2=y->left;

    y->left=x;
    x->right=t2;

    x->height=max(height(x->left),height(x->right))+1;
    y->height=max(height(y->left),height(y->right))+1;

    return y;
}

int getBalance(struct node *n)
{
    if(n==NULL)
        return 0;
    return height(n->left)-height(n->right);
}

struct node* insert(struct node* node,int key)
{
    if(node==NULL)
        return newnode(key);

    if(key < node->data)
        node->left=insert(node->left,key);
    else if(key > node->data)
        node->right=insert(node->right,key);
    else
        return node;

    node->height=1+max(height(node->left),height(node->right));

    int balance=getBalance(node);

    if(balance>1 && key < node->left->data)
        return rightRotate(node);

    if(balance<-1 && key > node->right->data)
        return leftRotate(node);

    if(balance>1 && key > node->left->data)
    {
        node->left=leftRotate(node->left);
        return rightRotate(node);
    }

    if(balance<-1 && key < node->right->data)
    {
        node->right=rightRotate(node->right);
        return leftRotate(node);
    }

    return node;
}

void inorder(struct node *root)
{
    if(root!=NULL)
    {
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
    }
}

void preorder(struct node *root)
{
    if(root!=NULL)
    {
        printf("%d ",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node *root)
{
    if(root!=NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ",root->data);
    }
}

int main()
{
    struct node *root=NULL;
    int c,x;

    while(1)
    {
        printf("\n1.Insert2.Inorder3.Preorder4.Postorder5.Exit\n");
        scanf("%d",&c);

        switch(c)
        {
            case 1:
                scanf("%d",&x);
                root=insert(root,x);
                break;

            case 2:
                inorder(root);
                break;

            case 3:
                preorder(root);
                break;

            case 4:
                postorder(root);
                break;

            case 5:
                return 0;
        }
    }
}
