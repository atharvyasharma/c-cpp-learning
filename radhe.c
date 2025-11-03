#include<stdio.h>

int main()
{
int i;

printf("ENTER ANY NUMBER");
scanf("%d",&i);



do
    {
        if (i % 2 == 0)
        {
            printf("%d Number is Even\n",i);
        }
        else
        {
            printf("%d Number is Odd\n",i);
        }
        printf("-------------------------------\n");
        i++;
        
    } while (i <= 10);


return 0;
}   