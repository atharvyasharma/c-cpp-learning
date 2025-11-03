#include<stdio.h>

int isprime(int n){
    for(int i = 2;  i*i<=n; i++)
    {
        if(n%i==0){
        return 0;
        }
    }
    return 1;
}

int main()
{
 int n1,n2,count=0;

 printf("ENTER FIRST NUMBER:\n");
 scanf("%d",&n1);

 printf("ENTER SECOND NUMBER:\n");
 scanf("%d",&n2);

 printf("THE PRIME NUMBERS BETWEEN %d AND %d ARE:",n1,n2);

for(int i=n1; i<=n2; i++)
{
if(isprime(i))
{
   printf("%d ",i);
}

}
return 0;

}