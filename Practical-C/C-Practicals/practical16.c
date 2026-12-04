#include <stdio.h>
int main() {
    int i,j;
    // PART A: Left-aligned star triangle
    printf("Left-aligned triangle:\n");
    for(i=1;i<=6;i++) { for(j=1;j<=i;j++) printf("*"); printf("\n"); }
    // PART B: Right-aligned star triangle
    printf("\nRight-aligned triangle:\n");
    for(i=1;i<=6;i++) {
        for(j=1;j<=6-i;j++) printf(" ");
        for(j=1;j<=i;j++) printf("*");
        printf("\n");
    }
    return 0;
}
