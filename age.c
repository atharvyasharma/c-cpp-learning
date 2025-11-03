#include <stdio.h>

int main()

{

    int age;
    char gender;

    printf("Enter Your age:\t");
    scanf("%d", &age);

    
    printf("Enter Your gender:\t");
    scanf(" %c", &gender);

if ((gender == 'f' || gender == 'F') && (age > 18 && age < 25))
    {
        printf("You are eligible for the women's scholarship.");
    }
    else if ((gender == 'm' || gender == 'M') && (age > 18 && age < 25))
    {
        printf("You are not eligible for the women's scholarship.");
    }
    else
    {
        printf("You are not eligible for any scholarships.");
    }

    return 0;


}