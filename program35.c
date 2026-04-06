#include <stdio.h>

#define MAX 5

int main()
{
    int cq[MAX];
    int front = -1, rear = -1;
    int i, ch, item, del;

    printf("\n<--- Circular Queue Menu --->\n");
    printf("1. Insertion\n");
    printf("2. Deletion\n");
    printf("3. Display\n");
    printf("4. Exit\n");

    do
    {
        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
        case 1: 

            if ((rear + 1) % MAX == front)
            {
                printf("Queue is Full\n");
            }
            else
            {
                if (front == -1)
                    front = 0;

                rear = (rear + 1) % MAX;

                printf("Enter element: ");
                scanf("%d", &item);

                cq[rear] = item;
            }

            break;

        case 2: 

            if (front == -1)
            {
                printf("Queue is Empty\n");
            }
            else
            {
                del = cq[front];
                printf("Deleted element = %d\n", del);

                if (front == rear)
                {
                    front = rear = -1;
                }
                else
                {
                    front = (front + 1) % MAX;
                }
            }

            break;

        case 3: 

            if (front == -1)
            {
                printf("Queue is Empty\n");
            }
            else
            {
                printf("Queue elements: ");

                i = front;

                while (i != rear)
                {
                    printf("%d ", cq[i]);
                    i = (i + 1) % MAX;
                }

                printf("%d ", cq[rear]);
            }

            break;

        case 4:
            printf("Exiting...\n");
            break;

        default:
            printf("Invalid choice\n");
        }

    } while (ch != 4);

    return 0;
}