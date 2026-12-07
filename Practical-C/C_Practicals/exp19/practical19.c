#include <stdio.h>
// Function to check whether a number is prime
int isPrime(int n) {
    int i;
    if(n<=1) return 0;
    for(i=2;i<=n/2;i++) if(n%i==0) return 0;
    return 1;
}
int main() {
    int start,end,i;
    printf("Enter starting and ending intervals: "); scanf("%d %d",&start,&end);
    // Display prime numbers in the given interval
    printf("Prime numbers are: ");
    for(i=start;i<=end;i++) if(isPrime(i)) printf("%d ",i);
    printf("\n"); return 0;
}
