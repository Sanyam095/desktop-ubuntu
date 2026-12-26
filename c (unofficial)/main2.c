#include <stdio.h>
int main(){
    int a;
    int b;
    printf("This is a programmee which tell you the greater number.\n\n\n");
    printf("Enter the first number: ");
    scanf("%d", &a);
    printf("Enter the second number: ");
    scanf("%d", &b);

    if (a>b){
        printf("a is bigger than b");
    }
    else if (a<b){
        printf("b is bigger than a");
    }
    else if (a==b){
        printf("a is equal to b");
    }
    else{
        printf("Kya be BHOASADI!");
    }
    printf("\n\n");
    return 0;
}