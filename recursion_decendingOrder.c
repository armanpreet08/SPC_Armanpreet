#include <stdio.h>
int printdecending(int n){
    if(n==0){
        return 0;
    }
    printf("%d\n",n);
    printdecending(n-1);
}
int main(){
    printdecending(5000);
}

// method 2

#include <stdio.h>
int sumofnumbers(int n){
    if(n==0){
        return 0;
    }
        return n + sumofnumbers(n-1);
}
    
int main(){
    sumofnumbers(5000);
}

