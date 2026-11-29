#include<stdio.h>
int main(){
    int num[6];
    int i, min = 0;
    printf("Enter numbers in an array:\n ");
    for(i=0; i<6; i++){
        scanf("%d", &num[i]);
    }
    min = num[0];
    for(i=0; i<6; i++){
        if(min > num[i]){
            min = num[i];
        }
    }
    printf("The minimum number in an array: %d", min);
    return 0;
}
