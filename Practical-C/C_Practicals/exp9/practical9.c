#include <stdio.h>
#include <math.h>
int main() {
    float u,a,t,s,b,c,p;
    // V = u + at
    printf("Enter u, a, t: "); scanf("%f %f %f",&u,&a,&t);
    printf("V = %.2f\n",u+a*t);
    // S = ut + 1/2 at^2
    printf("Enter u, a, t: "); scanf("%f %f %f",&u,&a,&t);
    s=u*t+0.5f*a*t*t; printf("S = %.2f\n",s);
    // T = 2a + sqrt(b) + 9c
    printf("Enter a, b, c: "); scanf("%f %f %f",&a,&b,&c);
    if (b>=0) printf("T = %.2f\n",2*a+sqrt(b)+9*c);
    else printf("Square root is not defined for negative b.\n");
    // H = sqrt(b^2 + p^2)
    printf("Enter b and p: "); scanf("%f %f",&b,&p);
    printf("H = %.2f\n",sqrt(b*b+p*p));
    return 0;
}
