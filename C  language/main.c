#include <stdio.h>
int main()
{
    printf("Hello World!\n");
    int a = 0;
    while (a < 5)
    {
        if (a == 3)
        {
            printf("a is 3\n");
        }
        else
        {
            printf("a is not 3\n");
            printf("a is %d\n", a);
        }
        a = a + 1;
    }


    int x = 5;
    int y = 10;
    int z = 15;
    
    printf("The value of x is %d\n", x);
    printf("The value of y is %d\n", y);
    printf("The value of z is %d\n", z);
    return 0;
}