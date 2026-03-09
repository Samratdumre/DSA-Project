#include <stdio.h>

void quick(int a[],int low,int high)
{
    int i=low,j=high,pivot=a[low],temp;
    if(low<high)
    {
        while(i<j)
        {
            while(a[i]<=pivot && i<high) i++;
            while(a[j]>pivot) j--;
            if(i<j)
            {
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
        a[low]=a[j];
        a[j]=pivot;
        quick(a,low,j-1);
        quick(a,j+1,high);
    }
}

int main()
{
		printf("Quick Sort\n");
    int n,i,a[100];
        printf("Enter Number of data:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    quick(a,0,n-1);

    for(i=0;i<n;i++)
        printf("%d ",a[i]);

    return 0;
}
