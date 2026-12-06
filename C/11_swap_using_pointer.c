#include <stdio.h>
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main(void) {
    int x, y;
    printf("Enter two integers: ");
    if (scanf("%d%d", &x, &y) != 2) return 1;
    swap(&x, &y);
    printf("After swapping: x=%d, y=%d\n", x, y);
    return 0;
}
