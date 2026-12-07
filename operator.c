#include <stdio.h>

int main(){
    int a,b;
    a = 34;
    b = 6;

    int c,d;
    c = 0;
    d = 1;

    printf("a + b = %d \n", a+b);
    printf("a - b = %d \n", a-b);
    printf("a * b = %d \n", a*b);
    printf("a / b = %d \n\n", a/b);

    printf("a == b = %d \n", a==b);
    printf("a != b = %d \n", a!=b);
    printf("a > b = %d \n", a>b);
    printf("a < b = %d \n", a<b);
    printf("a >= b = %d \n", a>=b);
    printf("a <= b = %d \n\n", a<=b);

    printf("c && d = %d \n", c&&d);
    printf("c || d = %d \n", c||d);
    printf("!(c && d) = %d \n", !(c&&d));
    return 0;
}