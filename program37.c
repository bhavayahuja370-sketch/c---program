#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

void insert_begin(int value) {
    struct node *newnode;
    newnode = (struct node*)malloc(sizeof(struct node));
    
    newnode->data = value;
    newnode->next = head;
    head = newnode;
}

void insert_end(int value) {
    struct node *newnode, *ptr;
    
    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = NULL;

    if(head == NULL) {
        head = newnode;
    }
    else {
        ptr = head;
        while(ptr->next != NULL) {
            ptr = ptr->next;
        }
        ptr->next = newnode;
    }
}

void delete_node(int choice) {
    struct node *temp, *prev ;

    if(head == NULL) {
        printf("List is empty\n");
    }
    else {
        if(choice == 1) {
            temp = head;
            head = head->next;
            free(temp);
            printf("Deleted from beginning\n");
        }

        else if(choice == 2) {
            if(head->next == NULL) {
                free(head);
                head = NULL;
                printf("Deleted last node\n");
            }
            else {
                temp = head;
                while(temp->next != NULL) {
                    prev = temp;
                    temp = temp->next;
                }
                prev->next = NULL;
                free(temp);
                printf("Deleted from end\n");
            }
        }

        else {
            printf("Invalid choice\n");
        }
    }
}


void display() {
    struct node *temp;
    temp = head;

    if(temp == NULL) {
        printf("List is empty\n");
        return;
    }

    while(temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}


int main() {
    insert_begin(10);
    insert_begin(5);
    insert_end(20);
    insert_end(30);

    printf("Linked List:\n");
    display();

    delete_node(1); 
    delete_node(2); 

    printf("After Deletion:\n");
    display();

    return 0;
}