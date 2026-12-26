// BITWISE OPERATOR
#include <stdio.h>
int main(){
    int a;
    int j = 1;
    printf("Enter any number: ");
    scanf("%d",&a);
    if ((a&j) == 0){
        printf("The number is even\n");
    }
    else{
        printf("The number is odd\n");
    }
}