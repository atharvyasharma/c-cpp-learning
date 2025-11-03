#include <stdio.h>
int main()

void Arsmtrong();{
    int num, q, rem = 0, mul = 1, result = 0, count = 0, cnt;
    printf("Enter any Number: ");
    scanf("%d",&num);

    q = num;

    while (q != 0)
    {
        q = q / 10;
        count++;
    }

    q = num;
    cnt = count;

    while (q != 0)
    {
        rem = q % 10;
        while (cnt != 0)
        {
            mul = mul * rem;
            cnt--;
        }
        result = result + mul;
        cnt = count;
        mul = 1;
        q = q / 10;
    }

    if (result == num)
    {
        printf("Number is Armstrong\n");
    }
    else
    {
        printf("Number is not Armstrong\n");
    }
}


