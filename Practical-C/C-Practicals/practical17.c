#include <stdio.h>
int main() {
    int i,j;
    // Print the 6 x 6 multiplication table pattern
    for(i=1;i<=6;i++) {
        for(j=1;j<=6;j++) printf("%d\t",i*j);
        printf("\n");
    }
    return 0;
}
