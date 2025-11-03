#include<stdio.h>
#define N 5

int queue[N]
int rear=-1;
int front=-1;
bool isfull()
{
    if(rear=N-1)
    {return 1;}
    else
    {return 0; }
}
bool isempty()
{
    if(rear==-1 && front==-1)
    {
      return 1;
    }
else{
    return 0;
}
}
void enqueue(int x){

    if(isfull())
    {
        printf("Overflow");
        break;
    }
    elseif(isempty())
   {
     rear=front=0;
     queue[rear]=x;
   }
   else{
    rear++;
    queue[rear]=x;
   }
   
}
