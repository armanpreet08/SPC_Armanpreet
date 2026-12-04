#include <stdio.h>
int x=100; // Global variable for extern demonstration
int main() {
    // Auto storage class
    auto int a=10; printf("Auto variable = %d\n",a);
    // Static storage class
    static int b=20; b++; printf("Static variable = %d\n",b);
    // Register storage class
    register int c=30; printf("Register variable = %d\n",c);
    // Extern storage class
    extern int x; printf("Extern variable = %d\n",x);
    return 0;
}
