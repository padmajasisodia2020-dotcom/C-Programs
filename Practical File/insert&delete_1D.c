#include <stdio.h>

int main() {
    int a[100], n, i, pos, val;

    printf("Enter n and elements: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    printf("Enter position and value to insert: ");
    scanf("%d %d", &pos, &val);

    for (i = n; i >= pos; i--) a[i] = a[i - 1];
    a[pos - 1] = val;
    n++;

    printf("After insertion: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);

    printf("\nEnter position to delete: ");
    scanf("%d", &pos);

    for (i = pos - 1; i < n - 1; i++) a[i] = a[i + 1];
    n--;

    printf("After deletion: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);

    return 0;
}
