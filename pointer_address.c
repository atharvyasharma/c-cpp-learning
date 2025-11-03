#include <stdio.h>

int main()

{
    int num;
printf("Enter value of num:");
scanf("%d",&num);

int*p; //declaring pointer to integer

p=&num; //initializing pointer with num address
printf("Address of num: %p \n",&num); 
//Address of num and pointer address are same
printf("Address holded  by pointer p: %p \n",p);

    return 0;
}
