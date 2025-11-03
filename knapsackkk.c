#include <stdio.h>
void main(){
    int stage=4,n=8,min;
    int cost[9],d[9],path[5];
    int c[9][9] = {
    }
    
        cost [n]=0;
    for (int i=n-1; i>=1; i--)
    {
        min=32767;
        for(int k=i+1; k<=n; k++)
        {
            if(c[i][k]!=0 && c[i][k]+cost[k]<min)
            {
                min=c[i][k]+cost[k];
                d[i]=k;
            }
            cost[i]=min;
        }
        path[i]=1,path[stage]=n;
        for(int i=2; i<stage; i++){
            path[i]=d[path[i-1]];
        }
        for(int i=1; i<=stage; i++){
            printf("%d",path[i]);
        }
    }
}
