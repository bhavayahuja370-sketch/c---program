//linear search in c
#include <stdio.h>
 int main() { 
     int arr[100], n, i, key, flag = 0;
     printf("enter number of elements: ");
     scanf("%d", &n);
     printf("enter %d elements:\n", n);
     for(i = 0; i < n; i++) {
      scanf("%d", &arr[i]);
    }
    printf("enter the element to search:");
    scanf("%d", &key);
    for(i = 0; i < n; i++) {
        if(arr[i] == key) {
            flag = 1;
            break;
        }
    }
    if(flag==1) {
        printf("Element %d found at position %d\n", key, i + 1);
    } else {
        printf("Element %d not found in the array\n", key);
    }
    return 0;
 }

