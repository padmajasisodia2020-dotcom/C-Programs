#include <stdio.h>
void main() {
    int a = 10;
    int *ptr = &a;
    printf("%d\n", *ptr);
    *ptr = 50;
    printf("%d\n", *ptr);
}
