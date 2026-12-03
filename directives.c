#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
#include <ctype.h>
int main(){
    char myword[]="welcome home";
    char differenceword[strlen(myword)];
    char destinationword[strlen(myword)];
    printf("The length of the sentence is %d\n",strlen(myword));
    strcpy(destinationword,myword);
    printf("%s\n",destinationword);
    (strcmp(differenceword,destinationword)==0)?printf("Equal"):printf("Not Equal");
    printf("%.0f\n",pow(6,2));
    printf("%f\n",sqrt(5));
    printf("%f\n",ceil(7.1));
    printf("%f\n",floor(7.1));
    printf("%d\n",abs(-4));
    (isalpha('A'))?printf("Alphabet\n"):printf("Not Alphabet");
}