#include <stdio.h>

int main()
{
    int a[100],n,i,key,found=0;
    printf("Enter no of data");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    
        scanf("%d",&a[i]);
    printf("Enter number to find");
    scanf("%d",&key);

    for(i=0;i<n;i++)
    {
        if(a[i]==key)
        {
            printf("Found at %d",i);
            found=1;
            break;
        }
    }

    if(found==0)
        printf("Not Found");

    return 0;
}
