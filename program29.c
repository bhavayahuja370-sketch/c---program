//wap to check whether the inputted matrix is a Sparse matrix or not.
#include <stdio.h>
int main() {
    int a[3][3], i,j , count=0;
    printf("enter elements of matrix:\n");
    for(i = 0 ; i < 3 ; i++) {
        for(j=0; j<3; j++){
            scanf("%d", & a[i][j]);
            if(a[i][j] ==0){
                count++;
            }
        }
    }
    if(count > (3 * 3)/2){
        printf("the matrix is a sparse matrix\n");
    } else {
        printf("the matrix is not a sparse matrix\n");
    }
    return 0;
}