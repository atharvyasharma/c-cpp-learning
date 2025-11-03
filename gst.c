#include<stdio.h>
void gst(float value);
int main()
{
    int value;
    printf("enter value:",value);
    scanf("%d",&value);

    float t=gst(value);
    printf("%d \n",t);
    return 0;
}
  void gst(float value)
  {
    return (value*18)/100;
  }