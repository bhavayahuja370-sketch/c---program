#include <stdio.h>

int main() {
    int s[100], top = -1, n, i, choice, item, del;

    printf("Enter the size of stack:\n");
    scanf("%d", &n);

    do {
        printf("\n--- Stack Menu ---\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. Display \n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                if (top == n - 1) {
                    printf("Stack overflow\n");
                } else {
                    top++;
                    printf("Enter the element to be pushed:\n");
                    scanf("%d", &item);
                    s[top] = item;
                }
                break;

            case 2:
                if (top == -1) {
                    printf("Stack underflow\n");
                } else {
                    del = s[top];
                    printf("The popped element is %d\n", del);
                    top--;
                }
                break;

            case 3:
                if (top == -1) {
                    printf("Stack is empty\n");
                } else {
                    printf("The top element is %d\n", s[top]);
                }
                break;

            case 4:
                if (top == -1) {
                    printf("Stack is empty\n");
                } else {
                    printf("Elements in stack:\n");
                    for (i = 0; i <= top; i++) {
                        printf("%d ", s[i]);
                    }
                    printf("\n");
                }
                break;

            case 5:
                printf("Exiting the program\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 5);

    return 0;
}