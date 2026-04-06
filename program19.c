// linear search in ID array.
#include <stdio.h>
int main() {
    int n, i, item, found = 0, a[30];
    printf("enter number of elements:");
    scanf("%d", &n);
    printf("enter %d elements:\n", n);
    for(i = 0 ; i< n ; i++) {
        scanf("%d" , &a[i]);
    }
    printf("enter the element to search:");
    scanf("%d", &item);
    for(i = 0 ; i < n ; i++) {
        if(a[i] == item) {
            found = 1;
            break;
        }
    }
    if(found) {
        printf("Element %d found at position %d\n", item, i + 1);
    } else {
        printf("Element %d not found in the array\n", item);
    }
    return 0;
}