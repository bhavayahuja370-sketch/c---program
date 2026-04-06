//WAP to delete one element from the given position in One Dimensional array
#include <stdio.h>
int main() {    
    int n, i, pos, a[30];
    printf("enter number of elements:");
    scanf("%d", &n);
    printf("enter %d elements:\n", n);
    for(i = 0 ; i< n ; i++) {
        scanf("%d" , &a[i]);
    }
    printf("enter the position to delete an element:");
    scanf("%d", &pos);
    for(i = pos - 1 ; i < n - 1 ; i++) {
        a[i] = a[i + 1];
    }
    n--;
    printf("array after deletion:\n");
    for(i = 0 ; i < n ; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}