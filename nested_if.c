#include<stdio.h>
int main()
{
int a,b,c;
printf("enter one number:");
scanf("%d",&a);

printf("Enter second number:");
scanf("%d",&b);

printf("Enter third number:");
scanf("%d",&c);

if(a>b)
{
 if(a>c)
{
printf("A IS THE GREATEST\n");
}
else
{
printf("C IS THE GREATEST\n");
}
}
else
{
if (b>c)
{
  printf("B IS THE GREATEST\n");
}
else
{
  printf("C IS THE GREATEST");
}
}
return 0;




}