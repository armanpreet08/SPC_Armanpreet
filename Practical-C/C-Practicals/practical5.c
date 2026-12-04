#include <stdio.h>
int globalValue = 50; // Global variable
int main() {
    // Declare variables and a constant
    int age = 18, localValue = 10;
    float marks = 92.5;
    char grade = 'A';
    const float PI = 3.14;
    printf("Age = %d\nMarks = %.2f\nGrade = %c\n", age, marks, grade);
    printf("PI = %.2f\nGlobal = %d\nLocal = %d\n", PI, globalValue, localValue);
    return 0;
}
