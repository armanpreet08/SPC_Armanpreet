#include <stdio.h>
int main() {
    int n,temp,digit,count=0,reverse=0;
    printf("Enter a number: "); scanf("%d",&n);
    // Count digits and reverse the number
    temp=(n<0)?-n:n;
    do { digit=temp%10; count++; reverse=reverse*10+digit; temp/=10; } while(temp!=0);
    if(n<0) reverse=-reverse;
    printf("Number of digits = %d\n",count);
    printf("Reverse = %d\n",reverse);
    return 0;
}
