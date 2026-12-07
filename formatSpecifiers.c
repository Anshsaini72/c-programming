#include <stdio.h>
#define PI 3.14
int main(){
    int a = 8;
    const float b = 7.3333;
    //PI = 7.33; //cannot do this since PI is contant
    printf("tab charcter \t my backslash \a %f", PI);
    // b = 7.22; // cannot do this since b is contant
    // printf("Hello World\n");
    printf("The value of a is %d and the value of b is %2.4f\n", a, b);
    printf("%18.4f this\n", b);
    printf("%-18.4f this", b);
    return 0;
}