#include<stdio.h>

int main()
{
    int n,i,j;
    int cost[20][20];
    int visited[20]={0};
    int min,mincost=0;
    int a,b,u,v,ne=1;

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

    visited[1]=1;

    while(ne<n)
    {
        for(i=1,min=999;i<=n;i++)
        {
            for(j=1;j<=n;j++)
            {
                if(cost[i][j]<min)
                {
                    if(visited[i]!=0)
                    {
                        min=cost[i][j];
                        a=u=i;
                        b=v=j;
                    }
                }
            }
        }

        if(visited[u]==0 || visited[v]==0)
        {
            printf("Edge %d:(%d %d) cost:%d\n",ne++,a,b,min);
            mincost+=min;
            visited[b]=1;
        }

        cost[a][b]=cost[b][a]=999;
    }

    printf("Minimum cost = %d\n",mincost);

    return 0;
}
