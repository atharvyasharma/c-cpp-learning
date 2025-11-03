#include<stdio.h>
#include<math.h>
float squareArea(float side);
float circlrArea(float rad);
float rectangleArea(float a, float b);
int main()
{
  float a= 5;
  float b=10;
  float side=3;
 float rad = 4;
printf("area of rec is: %f \n" , rectangleArea(a,b));
printf("area of squ is: %f \n" , squareArea(side));
printf("area of circle is: %f \n" , circlrArea(rad));

  return 0;
}
  float rectangleArea(float a,float b){
return a*b;
}
 float squareArea(float side){
  return side*side;
 }
float circlrArea(float rad){
  return rad*3.14*rad;
}
