// Logical operators
# include <stdio.h>
int main(){
    int i,j,k ;
    printf("This programme shows the greater of the three numbers.\n");

    printf("Enter three numbers: ");
    scanf("%d %d %d", &i, &j, &k);
    
    if ((i>j) && (i>k)){
    printf("The biggest number is: %d", i);
    }
    else if((j>i) && (j>k)){
        printf("The biggest number is: %d", j);
    }
    else if((k>i) && (k>j)){
        printf("The biggest number is: %d", k);
    }
    else{
        printf("Kya be bhoasadi!");
    }
}