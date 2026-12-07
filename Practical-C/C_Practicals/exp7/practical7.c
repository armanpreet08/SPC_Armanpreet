#include <stdio.h>
int main() {
    int a,b,x;
    printf("Enter two integers: "); scanf("%d %d", &a, &b);
    // Arithmetic operators
    printf("\nAddition = %d\nSubtraction = %d\n", a+b, a-b);
    printf("Multiplication = %d\n", a*b);
    if (b != 0) printf("Division = %d\nRemainder = %d\n", a/b, a%b);
    // Relational and logical operators
    printf("a > b = %d\na == b = %d\n", a>b, a==b);
    printf("Both positive = %d\nEither positive = %d\n", a>0 && b>0, a>0 || b>0);
    // Assignment and increment/decrement
    x=a; x+=2; printf("After x += 2: %d\n",x); x++; printf("Increment: %d\n",x); x--; printf("Decrement: %d\n",x);
    // Bitwise operators
    printf("a & b = %d\na | b = %d\na ^ b = %d\n",a&b,a|b,a^b);
    return 0;
}
