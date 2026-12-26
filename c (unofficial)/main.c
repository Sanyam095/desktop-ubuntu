#include <stdio.h>
int main(){
    int a;

    printf("It is a programme that tell a number is odd or even.\n\n\n");
    printf("Enter any number: ");
    scanf("%d", &a);

    if (a%2 == 0) {
        printf("The number is even");
    }
    else if (a%2 == 1){
        printf("The number is even");
    }
    else {
        printf("Kya be bhoasadi!");
    }
    printf("\n\n");
    return 0;
}