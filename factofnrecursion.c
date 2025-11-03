#include<stdio.h>
int factn(int n);

int main()
{
printf("factorial is: %d" ,factn(5));
return 0;
}
//recursive func
int factn(int n){
if(n==1) {
    return 1;
    }

int factm= factn(n-1);
int fact= factm*n;
return fact;
}

