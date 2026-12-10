#include <stdio.h>
void main() {
    int n, i, prime = 1;

    printf("Enter an integer: ");
    scanf("%d", &n);

    if (n < 2)
        prime = 0;
    for (i = 2; i*i <= n; i++) {
        if (n % i == 0) {
            prime = 0;
            break;
        }
    }
    if (prime == 1)
        printf("%d is a prime number", n);
    else
        printf("%d is not a prime number", n);
}
