#include <stdio.h>

int main() {
    int arr[100], n, sum = 0;
    int *ptr;
    float avg;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    ptr = arr; // Point to the first element of the array

    for (int i = 0; i < n; i++) {
        sum += *(ptr + i); // Access element using pointer arithmetic
    }

    avg = (float)sum / n;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", avg);

    return 0;
}