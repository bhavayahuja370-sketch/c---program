//WAP to check whether the inputted matrix is a Upper triangular matrix or not.
#include <stdio.h>
int main() {
    int a [3][3], i ,j , flag=0;
    printf("enter elements of matrix:\n");
    for(i = 0 ; i < 3 ; i++) {
        for(j=0 ; j < 3 ; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    for(i = 0 ; i < 3 ; i++) {
        for(j = 0 ; j < 3 ; j++) {
            if(i > j && a[i][j] != 0) {
                flag = 1;
                break;
            }
        }
    }
    if(flag == 0) {
        printf("the matrix is an upper triangular matrix\n");
    } else {
        printf("the matrix is not an upper triangular matrix\n");
    }
    return 0;
}