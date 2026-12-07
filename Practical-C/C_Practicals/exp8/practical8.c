#include <stdio.h>
int main() {
    int a,b,c,maximum,number=10;
    float result;
    // Find maximum using ternary operator
    printf("Enter three numbers: "); scanf("%d %d %d",&a,&b,&c);
    maximum=(a>b)?((a>c)?a:c):((b>c)?b:c);
    printf("Maximum = %d\n",maximum);
    // Demonstrate type casting
    result=(float)number/3;
    printf("Type-cast result = %.2f\n",result);
    return 0;
}
