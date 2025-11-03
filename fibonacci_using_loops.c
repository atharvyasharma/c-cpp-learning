#include<stdio.h>

int main()
{
    int n = 6;
    int fib1 = 0, fib2 = 1, fib;

    printf("The first %d terms of the Fibonacci sequence are:\n", n);

    // Print the first two Fibonacci numbers directly
    printf("%d %d ", fib1, fib2);

    // Loop to calculate and print the rest of the Fibonacci numbers
    for (int i = 2; i < n; i++) {
        fib = fib1 + fib2;
        printf("%d ", fib);
        fib1 = fib2;
        fib2 = fib;
    }

    printf("\n");

    return 0;
}
