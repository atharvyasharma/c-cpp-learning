#include <stdio.h>

int countOccurrences(int arr[], int size, int x) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] == x) {
            count++;
        }
    }
    return count;
}

int main() {
    int size, x;

    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter %d elements of the array:\n", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the number to find its occurrences: ");
    scanf("%d", &x);

    int occurrences = countOccurrences(arr, size, x);
    printf("The number %d appears %d times in the array.\n", x, occurrences);

    return 0;
}
