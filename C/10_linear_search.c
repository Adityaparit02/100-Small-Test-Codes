#include <stdio.h>
int main(void) {
    int a[100], n, key, found = -1;
    printf("Number of elements (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 1;
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) if (scanf("%d", &a[i]) != 1) return 1;
    printf("Value to search: ");
    if (scanf("%d", &key) != 1) return 1;
    for (int i = 0; i < n; i++) if (a[i] == key) { found = i; break; }
    if (found >= 0) printf("Found at index %d\n", found);
    else puts("Not found");
    return 0;
}
