#include<stdio.h>
#define MAX 100
 int main()
{
  int arr[MAX];
  int n=0;

   void traverse()
   if(n==0)
 {
    printf("Array is empty");
 }
   else{
           printf("Array elements are:");
         for(i=0; i<n; i++)
          {
            printf("%d",arr[i]);
          }
        }


    return 0;
}
