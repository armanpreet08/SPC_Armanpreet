#include <stdio.h>
int main()
{
   int english,mathematics,computerscience , total ,average;
   printf(" enter marks in english:");
   scanf("%d",&english);
   printf("enter marks in mathematics:");
   scanf("%d" ,&mathematics);
   printf("enter marks in computerscience:");
   scanf("%d", &computerscience);
   total= english+ mathematics+computerscience;
   average = total/3;

    printf("the total marks of the student are %d and average is %d",total,average);
}