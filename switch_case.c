#include <stdio.h>
int main(){
    int scope;
    scanf("%d",&scope);
    switch(scope){
        case 1:
        printf("registeration");
        break;
        case 2:
        printf("login");
        break;
        case 3:
        printf("dashboard");
        break;
        case 4:
        printf("logout");
        break;
        default:
        printf("Enter values between 1 to 4");
    }
}