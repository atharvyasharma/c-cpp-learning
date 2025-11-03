#include<stdio.h>
int table(int n);
int main()
{
    int n;
    printf("enter no. for table:" ,n );
    scanf("%d",&n);

    table(n);
    return 0;
}
    int table(int n)
 {
    for(int i=1; i<11; i++)
    {
        printf("%d \n",n*i);
    }
 } 