//Write a program to check to 2 strings are palindrome or not using strrev and try to use brute force approach
#include <stdio.h>
#include <string.h>

int main() {
    char s1[100];

    printf("Enter string: ");
    scanf("%s", s1);

    int n = strlen(s1);
    
    for (int i = 0; i < n / 2; i++) {
        if (s1[i] != s1[n - 1 - i]) {
            printf("String is not palindrome.\n");
            return 0;
        }
    }
    printf("String is palindrome.\n");
    return 0;
}
