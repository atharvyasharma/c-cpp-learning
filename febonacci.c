#include<stdio.h>
int febonaccisequence(int n);

int main()
{
  printf("Sequence is: %d",febonaccisequence(2 ));
  return 0;  
}
int febonaccisequence(int n){
  if(n==0)
  {return 0;}
  if(n==1)
  {return 1;}
int fibn= febonaccisequence(n-1);
int fibm =febonaccisequence(n-2);
int fib= fibn + fibm;
return fib;

}