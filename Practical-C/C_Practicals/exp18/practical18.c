#include <stdio.h>
int main() {
    int i,a=0,b=1,c,n,sum=0;
    // PART A: First 10 Fibonacci numbers
    printf("First 10 Fibonacci numbers:\n");
    for(i=1;i<=10;i++) { printf("%d ",a); c=a+b; a=b; b=c; }
    // PART B: Sum of even numbers up to N
    printf("\n\nEnter N: "); scanf("%d",&n);
    for(i=1;i<=n;i++) if(i%2==0) sum+=i;
    printf("Sum of even numbers = %d\n",sum);
    // PART C: Demonstrate break
    printf("\nUsing break: ");
    for(i=1;i<=10;i++) { if(i==6) break; printf("%d ",i); }
    // PART D: Demonstrate continue
    printf("\nUsing continue: ");
    for(i=1;i<=10;i++) { if(i==5) continue; printf("%d ",i); }
    // PART E: Demonstrate goto
    printf("\nUsing goto: "); i=1;
start:
    if(i<=5) { printf("%d ",i); i++; goto start; }
    printf("\n"); return 0;
}
