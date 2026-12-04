#include <stdio.h>
int main() {
    int n,temp,digit,count=0,sum=0,power,i;
    printf("Enter a number: "); scanf("%d",&n);
    if(n<0) { printf("Enter a non-negative number.\n"); return 0; }
    // Count digits
    temp=n;
    do { count++; temp/=10; } while(temp!=0);
    // Add each digit raised to the number of digits
    temp=n;
    do {
        digit=temp%10; power=1;
        for(i=1;i<=count;i++) power*=digit;
        sum+=power; temp/=10;
    } while(temp!=0);
    // Check Armstrong number
    if(sum==n) printf("Armstrong number\n");
    else printf("Not an Armstrong number\n");
    return 0;
}
