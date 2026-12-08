#include<stdio.h>

int main(){
    int a,b,remainder;
    printf("Enter two numbers to find GCD: ");
    scanf("%d%d",&a,&b);
    while(b!=0){
        remainder=a%b;
        a=b;
        b=remainder;
    }
    printf("GCD is: %d",a);
    return 0;
}
