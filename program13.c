// insert an item at the given position in One Dimensional array
#include <stdio.h>
int main() {
    int n, i, pos , item, a[30];
    printf("enter number of elements:");
    scanf("%d", &n);
    printf("enter %d elements:\n", n);
    for(i = 0 ; i <n ; i++) {
        scanf("%d", &a[i]);
    }
    printf("enter the position to insert an element:");
    scanf("%d", &pos);
    printf("enter the element to insert:");
    scanf("%d", &item);
    for(i = n-1 ; i >= pos-1 ; i--) {
        a[i+1] = a[i];
    }
    a[pos-1] = item;
    n++;
    printf("array after insertion:\n");
    for(i = 0 ; i < n ; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}