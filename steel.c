#include <stdio.h>

int main()

{

    int hardness, tensile_strength, hh = 0, ts = 0;
    float carbon_content, cc = 0;

    printf("Enter the Hardness of Steel: ");
    scanf("%d", &hardness);

    printf("Enter the carbon  content of Steel: ");
    scanf("%f", &carbon_content);

    printf("Enter the Tensile Strength of Steel: ");
    scanf("%d", &tensile_strength);

    if (hardness > 50)
    {
        hh = 1;
    }

    if (carbon_content < 0.7)
    {
        cc = 1;
    }

    if (tensile_strength > 5600)
    {
        ts = 1;
    }

    if (hh == 1 && cc == 1 && ts == 1)
    {
        printf("Grade of Steel is 10\n");
    }
    else if (hh == 1 && cc == 1 && ts == 0)
    {
        printf("Grade of Steel is 9\n");
    }
    else if (hh == 0 && cc == 1 && ts == 1)
    {
        printf("Grade of Steel is 8\n");
    }
    else if (hh == 1 && cc == 0 && ts == 1)
    {
        printf("Grade of Steel is 7\n");
    }
    else if (hh == 1 || cc == 1 || ts == 1)
    {
        printf("Grade of Steel is 6\n");
    }
    else
    {
        printf("Grade of Steel is 5\n");
    }

    return 0;
}
