//counting even and odd numbers in an array in c
#include <stdio.h>
int main() {
    int n, i, even = 0, odd = 0, a[50];
    printf("Enter number of elements: ");
    scanf("%d", &n);
    
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if(a[i] % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }
    
    printf("Total even elements = %d\n", even);
    printf("Total odd elements = %d\n", odd);
    
    return 0;
}