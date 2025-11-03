#include<stdio.h>
#include<limits.h>

#define V 5 //tot vertices in graph

int minKey(int key[],int mstSet[]){
    int min=INT_MAX,minIndex;

    for(int v=0; v<V; v++)
    if(mstSet[v]==0 && key[v]<min)
    min=key[v],minIndex = v;

    return minIndex;
}
//print constructed mst
void printMST(int parent[],int graph[V][V]){
    printf("Edge \tWeight\n");
    for(int  i=1; i<V; i++)
    printf("%d-%d \t%d \n",parent[i][]);
}

void primMST(int graph[V][V]){
int parent[V];
int key[V];
int mstSet[V];

for (int i=0; i<V; i++){
}

for(int count = 0; count <V-1; count++){
int u=minKey (key,mstSet);
mstSet[u]=1;
}
 
int main(){
int graph[V][V]={
{0,2,0,6,0},
{2,0,3,8,5},
{0,3,0,0,7},
{6,8,0,0,9},
{0,5,7,9,0}
};

printf("Minimum spanning tree using prims algo:");
primMST(graph);

return 0;
}