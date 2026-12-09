#include <stdio.h>

int main() {
    int s1, s2, s3, s4, s5, total;
    float percent;

    printf("Enter marks of 5 subjects: ");
    scanf("%d %d %d %d %d", &s1, &s2, &s3, &s4, &s5);

    total = s1 + s2 + s3 + s4 + s5;
    percent = total / 5.0;

    printf("\nTotal      = %d\n", total);
    printf("Percentage = %.2f%%\n", percent);

    if (percent >= 90)
        printf("Grade = A\n");
    else if (percent >= 75)
        printf("Grade = B\n");
    else if (percent >= 60)
        printf("Grade = C\n");
    else if (percent >= 40)
        printf("Grade = D\n");
    else
        printf("Grade = F (Fail)\n");

    return 0;
}
