#include <stdio.h>
int main(void) {
    int terms;
    long long a = 0, b = 1;
    printf("Number of terms (1-90): ");
    if (scanf("%d", &terms) != 1 || terms < 1 || terms > 90) return 1;
    for (int i = 0; i < terms; i++) {
        printf("%lld%s", a, i + 1 == terms ? "\n" : " ");
        long long next = a + b;
        a = b;
        b = next;
    }
    return 0;
}
