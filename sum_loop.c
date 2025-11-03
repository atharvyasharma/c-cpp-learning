#include <stdio.h>

int main()

{

    int num, i = 1;
    printf("Enter any Number: ");
    scanf("%d",&num);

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
        
    } while (i <= num); 
    


return 0;
}
