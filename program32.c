// WAP to implement Stack using 1D array by a Menu driven drive program.
#include <stdio.h>
int main() {
    int s[100], top = -1 , n,i,choice,item,del;
    printf("enter the size of stack:\n");
    scanf("%d",&n);
    do{
        printf("\n--- Stack Menu ---\n\n");
        printf("\n1.push\n");
        printf("2.pop\n");
        printf("3.peek\n");
        printf("4.display\n");
        printf("5.exit\n");
      
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            if (top == n-1) {
                printf("stack overflow\n");
            } else {
                top++;
                printf("enter the element to be pushed:\n");
                scanf("%d", &item);
                s[top]=item;

            }
            break;
            case 2:
            if(top == -1) {
                printf("stack underflow\n");
            } else {
                del=s[top];
                printf("the popped element is %d\n", del);
                top--;
            }
            break;
            case 3:
            if(top == -1) {
                printf("stack is empty\n");
            } else {
                printf("the top element is %d\n", s[top]);
            }
            break;
            case 4:
            if(top == -1){
                printf("stack is empty\n");
            }else {
                printf("the element in stack are:\n");
                for(i = top; i>=0; i--) {
                    printf("\n%d ", s[i]);
                }
            }
            break;
            case 5:
            printf("exiting the program\n");
        default:
            printf("invalid choice\n");
            break;
        }
    }

        while(choice != 5);
    return 0;
}