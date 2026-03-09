#include <stdio.h>

int main()
{
    int hash[10],key,i,index,j;

    for(i=0;i<10;i++)
        hash[i]=-1;
    
    printf("Enter 5 Numbers:");

    for(i=0;i<5;i++)
    {
        scanf("%d",&key);
        index=key%10;
        j=1;

        while(hash[index]!=-1)
        {
            index=(index+j*j)%10;
            j++;
        }

        hash[index]=key;
    }

    for(i=0;i<10;i++)
        printf("%d ",hash[i]);

    return 0;
}
