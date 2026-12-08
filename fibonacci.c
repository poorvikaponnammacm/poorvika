#include <stdio.h>

int main() {
    int n, t1 = 0, t2 = 1, nextTerm;

    printf("Enter the number of terms (N): ");
    scanf("%d", &n);

    printf("Even-valued Fibonacci terms: ");
    for (int i = 1; i <= n; i++) {
        if (t1 % 2 == 0) {
            printf("%d ", t1);
        }
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }
    printf("\n");

    return 0;
} 