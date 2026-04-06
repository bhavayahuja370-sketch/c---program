//wap to find the sum of diagonal elements of a matrix
#include <stdio.h>
int main () {
    int a[3][3], i,j, sum=0;
    printf("enter elements of matrix:\n");
    for(i = 0 ; i < 3 ; i++ ) {
        for(j=0 ; j < 3 ; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    for(i = 0 ; i < 3 ; i++) {
        for(j = 0 ; j < 3 ; j++) {
            if(i==j) {
                sum = sum + a[i][j];
                printf("diagonal element: %d\n", a[i][j]);
                printf("sum of diagonal elements: %d\n" , sum);

            }
        }
    }
    printf("sum of diagonal elements: %d\n" , sum);
    return 0;
}