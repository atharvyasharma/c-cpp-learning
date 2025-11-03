#include<stdio.h>
int main()
{
int num , sum=0,i=1;
printf("ENTER ANY NUMBER:");
scanf("%d",&num);

do
{
 sum = sum+i;
 i++;
}while(i<=num);

printf("THE SUM Is : %d\n",sum);
return 0;

}