#include <stdio.h>

int main()
{
		printf("Shell Sort\n");
    int n,i,j,gap,temp,a[100];
    printf("Enter Number of data:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    for(gap=n/2;gap>0;gap/=2)
        for(i=gap;i<n;i++)
        {
            temp=a[i];
            for(j=i;j>=gap && a[j-gap]>temp;j-=gap)
                a[j]=a[j-gap];
            a[j]=temp;
        }

    for(i=0;i<n;i++)
        printf("%d ",a[i]);

    return 0;
}
