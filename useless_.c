#include <stdio.h>

int main()

{

    int num, rem = 0, result = 0;
    printf("Enter any Number: ");
    scanf("%d",&num);

    do
    {
        rem = num % 10;
        result = result * 10 + rem;
        num = num / 10;
    } while (num != 0);

    printf("The reversed number is: %d",result);
    


return 0;
}


