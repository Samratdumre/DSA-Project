#include <stdio.h>

int main()
{
    int a[100],n,i,key,low,high,mid;
    printf("Enter no of data:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    printf("\nEnter no to find\n");
    scanf("%d",&key);

    low=0;
    high=n-1;

    while(low<=high)
    {
        mid=(low+high)/2;

        if(a[mid]==key)
        {
            printf("Found at %d",mid);
            return 0;
        }
        else if(key<a[mid])
            high=mid-1;
        else
            low=mid+1;
    }

    printf("Not Found");
    return 0;
}
