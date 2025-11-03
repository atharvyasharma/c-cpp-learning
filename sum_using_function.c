#include<stdio.h>
int sum(int a,int b);
int main()
{
    int a=10;
    int b=20;

    int s = sum(a,b);
    printf("the sum is:%d \n",s);
    return 0;
}
    int sum(int a,int b)
    {
    return a+b;
    }
