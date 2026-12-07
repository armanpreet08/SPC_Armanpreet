#include <stdio.h>
int main() {
    char ch; int n;
    // Check vowel or consonant using switch
    printf("Enter an alphabet: "); scanf(" %c",&ch);
    switch(ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U': printf("Vowel\n"); break;
        default:
            if((ch>='a'&&ch<='z')||(ch>='A'&&ch<='Z')) printf("Consonant\n");
            else printf("Not an alphabet\n");
    }
    // Check positive, negative or zero using switch
    printf("Enter a number: "); scanf("%d",&n);
    switch((n>0)-(n<0)) {
        case 1: printf("Positive\n"); break;
        case -1: printf("Negative\n"); break;
        case 0: printf("Zero\n"); break;
    }
    return 0;
}
