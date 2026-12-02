#include <stdio.h>
#include <string.h>

int main() {
    char s1[100], s2[100];
    int i;
    int freq[256] = {0};

    printf("Enter first string: ");
    scanf("%s", s1);

    printf("Enter second string: ");
    scanf("%s", s2);

    if (strlen(s1) != strlen(s2)) {
        printf("The strings are not anagrams.\n");
        return 0;
    }

    i = 0;
    while (s1[i] != '\0') {
        freq[s1[i]]++;
        freq[s2[i]]--;
        i++;
    }

    for (i = 0; i < 256; i++) {
        if (freq[i] != 0) {
            printf("The strings are not anagrams.\n");
            return 0;
        }
    }
    printf("The strings are anagrams.\n");
    return 0;
}
