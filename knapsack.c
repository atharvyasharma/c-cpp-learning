#include <stdio.h>
#include<stdlib.h>
struct items
{
    int value,weight;
};
int compare(const void*a,const void*b)
{
    double r1=(double)(((struct items*)a)->value/((struct items*)a)->weight);
    double r2=(double)(((struct items*)b)->value/((struct items*)b)->weight);
    return r1<r2? 1: -1;
}
double fractionalknapsack(int W, struct items arr[],int n)
{
  qsort(arr,n,sizeof(arr[0]),compare); //compare is used to compare profit by weight 
  double finalresult=0.0;

  for(int i=0; i<n; i++){
    if(arr[i].weight<=W)
    {
        W=W-arr[i].weight;
        finalresult=finalresult +arr[i].value;
    }
    else{
        finalresult=finalresult+ arr[i].value*((double)W/arr[i].weight);
        break;
    }
}
    return finalresult;
}
int main()
{
    int n=3;
    struct items arr[]={{60,10},{100,20},{120,30}};
    int W=50;
    printf("maximum profit= %f",fractionalknapsack(W,arr,n));
    return 0;
}