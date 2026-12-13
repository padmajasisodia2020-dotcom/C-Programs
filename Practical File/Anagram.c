#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];
    int used[100] = {0};
    int len1, len2, i, j;

    printf("Enter two strings: ");
    scanf("%s %s", str1, str2);

    len1 = strlen(str1);
    len2 = strlen(str2);

    if (len1 != len2) {
        printf("Not Anagrams\n");
        return 0;
    }

    for (i = 0; i < len1; i++) {
        int found = 0;
        for (j = 0; j < len2; j++) {
            if (str1[i] == str2[j] && used[j] == 0) {
                used[j] = 1;
                found = 1;
                break;
            }
        }
        if (!found) {
            printf("Not Anagrams\n");
            return 0;
        }
    }

    printf("Anagrams\n");
    return 0;
}
