// addition in 2 matrix
#include <stdio.h>
int main() {
    int a[3][3], b[3][3], i, j, sum;
    printf("enter elements of first matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]);
        }   
    }
    printf("enter elements of second matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            scanf("%d", &b[i][j]);
        }   
    }
    printf("sum of two 2d matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            sum = a[i][j] + b[i][j];
            printf("%d ", sum);
        }
        printf("\n");
    }
    return 0;
}