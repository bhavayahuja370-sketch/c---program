#include<stdio.h>
#define max_size 100
int main() {
    int q[5],i,item,del,front=-1,rear=-1,ch;
    printf("\n <<---queue menu--->>\n");
        printf("\n1.enqueue\n");
        printf("\n 2. deuqueue\n");
        printf("\n 3.display\n");
        printf("\n 4.exit\n");
        do{
            printf("\n enter your choice:\n");
            scanf("%d",&ch);
            switch(ch) {
                case 1:
                printf("\n enter the item");
                scanf("%d",&item);
                if(rear == max_size-1){
                    printf("\noverflow\n");
                }else if(front == -1 && rear == -1) {
                    front=0;
                    rear=0;
                    q[rear]=item;
                }else{
                    rear++;
                    q[rear]=item;
                }
                    break;
                case 2:
            if(front == -1)
            printf("Underflow");
            else if(front == rear){
                del=q[front];
                front=-1;
                rear=-1;
                printf("\n The deleted item is %d",del);
            }
            else{
            del=q[front];
            front++;
            printf("\n The deleted item is %d",del);
            }
            break;

                case 3:
                            if(front == -1){
                printf("\nThe Queue is Empty");
            }
            else{
                for(i=front;i<=rear;i++){
                    printf("\t%d",q[i]);
                }
            }

                break;
                case 4:
                printf("\n exiting the program........\n");
                break;
                default:
                printf("\n nPlease Enter value between 1 to 4\n");
                }

                }while(ch!=4);
                return 0;

            }
        

