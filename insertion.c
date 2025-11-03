#include <stdio.h>

int main()

{
    int size, n, bulb[10];
    printf("enter no. of values for array:");
    scanf("%d",&n)

    if(n<=10)
    {
        for(int i=0; i<n; i++)
        {
          scanf("%d",&bulb[i]);  
        }
    }
    if(n!<10)
    {
         printf("Array Overflow");
    }
    if(int pos<=n && n<size)
    {
        for(i=n-1; i>=pos; i--)
        {
           bulb[i+1]=bulb[i]; 
        }
        bulb[pos];
    }
    return 0;
}
