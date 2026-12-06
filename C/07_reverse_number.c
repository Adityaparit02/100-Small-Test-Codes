#include <stdio.h>
int main(void) {
    int n, sign = 1;
    long long reversed = 0;
    printf("Enter an integer: ");
    if (scanf("%d", &n) != 1) return 1;
    if (n < 0) sign = -1;
    int value = n < 0 ? -n : n;
    while (value > 0) {
        reversed = reversed * 10 + value % 10;
        value /= 10;
    }
    printf("Reversed = %lld\n", reversed * sign);
    return 0;
}
