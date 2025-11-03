#include<stdio.h>
void hot();
void cold();
int main()
{
  int n;
  printf("Enter temperature:%d \n ");
  scanf("%d",&n);


  if(n>=30 &&  n<=100)
  {hot();}
  else if (n>=-100 && n<=29)
  { cold();}
return 0;
}
void hot()
{printf("hot \n");}
void cold()  
{printf("Cold \n");}


