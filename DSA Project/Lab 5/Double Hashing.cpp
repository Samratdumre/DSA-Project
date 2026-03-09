#include <stdio.h>

int main()
{
    int hash[10],key,i,index,h1,h2,j;

    for(i=0;i<10;i++)
        hash[i]=-1;
    printf("Enter 5 Numbers:");
    for(i=0;i<5;i++)
    {
        scanf("%d",&key);

        h1=key%10;
        h2=7-(key%7);
        j=0;

        while(hash[(h1+j*h2)%10]!=-1)
            j++;

        index=(h1+j*h2)%10;
        hash[index]=key;
    }

    for(i=0;i<10;i++)
        printf("%d ",hash[i]);

    return 0;
}
