#include <stdio.h>

int main()

{

    char ch;
    printf("Enter any Character: ");
    scanf("%c", &ch);

    if (ch >= 65 && ch <= 90)
    {
        printf("Uppercase Letter\n");
    }
    else if (ch >= 97 && ch <= 122)
    {
        printf("Lowercase Letter\n");
    }
    else if (ch >= 48 && ch <= 57)
    {
        printf("Digit");
    }
    else if (0 - 47 || 58 - 64 || 91 - 96 || 123 - 127)
    {
        printf("Special character");
    }
    else
    {
        printf("Not an alphabet not a digit not a special character\n");
    }
    

    return 0;
}
