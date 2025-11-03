#include <stdio.h>

int main() 
{
    
    int arr[3][4];

    printf("Enter elements for a 3x4 2D array:\n");
    for(int i = 0; i < 3; i++) 
    {
        for(int j = 0; j < 4; j++) 
        {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }