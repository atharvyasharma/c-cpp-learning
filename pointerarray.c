#include <stdio.h>

int main() {
    // Define a 2D array with 3 rows and 4 columns
    int arr[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };
    
    // Pointer to the first element of the array
    int (*ptr)[4] = arr;  // 'ptr' is a pointer to an array of 4 integers
    
    // Output the 2D array using the pointer
    printf("The 2D array is:\n");
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 4; j++) {
            // Accessing the elements using the pointer
            printf("%d ", *(*(ptr + i) + j));
        }
        printf("\n");
    }
    
    return 0;
}
