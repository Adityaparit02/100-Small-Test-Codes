#include <stdio.h>
int main(void) {
    int n, values[100];
    long long sum = 0;
    printf("Number of elements (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 1;
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &values[i]) != 1) return 1;
        sum += values[i];
    }
    printf("Sum = %lld\n", sum);
    return 0;
}
