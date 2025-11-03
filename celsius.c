#include<stdio.h>
float convert(float c);

int main()
{
int c;
printf("Enter the ferehiet: %f");
scanf("%f", &c);

//recursive funct
float convert(float c)
{
    
if(c==0)
{
return 32; }

float f= (c*1.8) + 32;
return f;
}
}