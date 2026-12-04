#include <stdio.h>
int main() {
    // Demonstrate data types and type modifiers
    int a = 10, b = 3;
    short int s = 20; long int l = 100000;
    float f = 5.5f; double d = 12.345; char ch = 'A';
    printf("int: %zu bytes\n", sizeof(a));
    printf("short int: %zu bytes\n", sizeof(s));
    printf("long int: %zu bytes\n", sizeof(l));
    printf("float: %zu bytes\n", sizeof(f));
    printf("double: %zu bytes\n", sizeof(d));
    printf("char: %zu byte\n", sizeof(ch));
    // Sample arithmetic
    printf("Addition = %d\nSubtraction = %d\n", a+b, a-b);
    printf("Multiplication = %d\nDivision = %d\n", a*b, a/b);
    return 0;
}
