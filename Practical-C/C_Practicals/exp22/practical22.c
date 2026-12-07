#include <stdio.h>
int main() {
    int marks[5],i,total=0,highest,lowest;
    float average;
    int a[10][10],b[10][10],sum[10][10],r,c,j;
    // PART 1: Student marks using 1D array
    printf("Enter marks of 5 subjects:\n");
    for(i=0;i<5;i++) scanf("%d",&marks[i]);
    // Calculate total and average
    for(i=0;i<5;i++) total+=marks[i];
    average=total/5.0f;
    // Find highest and lowest marks
    highest=lowest=marks[0];
    for(i=1;i<5;i++) { if(marks[i]>highest) highest=marks[i]; if(marks[i]<lowest) lowest=marks[i]; }
    // Display marks summary
    printf("Total = %d\nAverage = %.2f\nHighest = %d\nLowest = %d\n",total,average,highest,lowest);
    // PART 2: Addition of two matrices using 2D array
    printf("Enter rows and columns (maximum 10): "); scanf("%d %d",&r,&c);
    if(r<1||r>10||c<1||c>10) { printf("Invalid matrix size.\n"); return 0; }
    // Input first matrix
    printf("Enter first matrix:\n");
    for(i=0;i<r;i++) for(j=0;j<c;j++) scanf("%d",&a[i][j]);
    // Input second matrix
    printf("Enter second matrix:\n");
    for(i=0;i<r;i++) for(j=0;j<c;j++) scanf("%d",&b[i][j]);
    // Add the matrices
    for(i=0;i<r;i++) for(j=0;j<c;j++) sum[i][j]=a[i][j]+b[i][j];
    // Display resultant matrix
    printf("Sum of two matrices:\n");
    for(i=0;i<r;i++) { for(j=0;j<c;j++) printf("%d\t",sum[i][j]); printf("\n"); }
    return 0;
}
