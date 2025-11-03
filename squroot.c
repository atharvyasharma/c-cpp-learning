#include<stdio.h>
#include<math.h>
float squareroot(int n);
int main()
{ 
   int n=6;
    printf("find squ root of: %f \n",squareroot(n));
    return 0;
}
float squareroot(int n){
    return sqrt(n);
}