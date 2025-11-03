#include <stdio.h>
int main()
{
float num1,num2,num3;
printf("ENTER FIRST NUMBER:");
scanf("%f",&num1);

printf("ENTER SECOND NUMBER:");
scanf("%f",&num2);

printf("ENTER THIRD NUMBER:");
scanf("%f",&num3);


printf("THE AVERAGE OF 3 NUMBERS ARE:%f \t" ,(num1 + num2 + num3)/3 );
return 0;
}
