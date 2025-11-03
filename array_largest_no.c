#include<stdio.h>
int main()
{
        int arr[5]={0,2,3,4,5};

        int max=arr[0];
        for(int i=0; i<5; i++){
           if(arr[i]>max)
          {
            max=arr[i];
          }
     }
     printf("the largest element is:%d \n",max);
     return 0;
}