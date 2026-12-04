#include <stdio.h>
#define PI 3.14
#define MAX 100
int main() {
    float radius, area;
    // Calculate circle area using a macro
    printf("Enter radius: ");
    scanf("%f", &radius);
    area = PI * radius * radius;
    printf("Area = %.2f\n", area);
    printf("MAX = %d\n", MAX);
    return 0;
}
