#include <stdio.h>
// Function to calculate factorial
int factorial(int n) { int i,fact=1; for(i=1;i<=n;i++) fact*=i; return fact; }
// Function to check prime number
int isPrime(int n) { int i; if(n<=1) return 0; for(i=2;i<=n/2;i++) if(n%i==0) return 0; return 1; }
// Function to swap two numbers
void swap(int *a,int *b) { int temp=*a; *a=*b; *b=temp; }
int main() {
    int n,a,b;
    // PART A: Factorial
    printf("Enter number for factorial: "); scanf("%d",&n);
    if(n<0) printf("Factorial is not defined for negative numbers.\n");
    else printf("Factorial = %d\n",factorial(n));
    // PART B: Prime number checking
    printf("Enter number to check prime: "); scanf("%d",&n);
    if(isPrime(n)) printf("Prime number\n"); else printf("Not a prime number\n");
    // PART C: Swapping two numbers
    printf("Enter two numbers: "); scanf("%d %d",&a,&b);
    swap(&a,&b); printf("After swapping: %d %d\n",a,b);
    return 0;
}
