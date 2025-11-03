#include <stdio.h>

int main()

{

    int num, i = 1, Evensum = 0, Oddsum = 0;
    printf("Enter any Number: ");
    scanf("%d",&num);

    do
    {
        if (i % 2 == 0)
        {
            Evensum += i; //12
        }
        else
        {
           Oddsum += i; //9
        }
        i++;
        
    } while (i <= num);  //6
    
    printf("The Sum of all Even Numbers are: %d\n",Evensum);
    printf("The Sum of all Odd Numbers are: %d\n",Oddsum);

return 0;
}





