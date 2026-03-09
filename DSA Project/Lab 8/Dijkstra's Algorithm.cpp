#include<stdio.h>

int main()
{
    int cost[20][20],dist[20],visited[20];
    int n,i,j,count,min,nextnode;
    int source;

    printf("Enter number of vertices: ");
    scanf("%d",&n);

    printf("Enter cost matrix:\n");

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            scanf("%d",&cost[i][j]);
            if(cost[i][j]==0)
                cost[i][j]=999;
        }
    }

    printf("Enter source vertex: ");
    scanf("%d",&source);

    for(i=1;i<=n;i++)
    {
        dist[i]=cost[source][i];
        visited[i]=0;
    }

    dist[source]=0;
    visited[source]=1;
    count=1;

    while(count<n-1)
    {
        min=999;

        for(i=1;i<=n;i++)
        {
            if(dist[i]<min && !visited[i])
            {
                min=dist[i];
                nextnode=i;
            }
        }

        visited[nextnode]=1;

        for(i=1;i<=n;i++)
        {
            if(!visited[i])
            {
                if(min + cost[nextnode][i] < dist[i])
                    dist[i] = min + cost[nextnode][i];
            }
        }

        count++;
    }

    printf("Shortest distances from source:\n");

    for(i=1;i<=n;i++)
        printf("Distance to %d = %d\n",i,dist[i]);

    return 0;
}
