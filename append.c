#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
};

//function prototype for append_node
 void append_node(struct node ** head,int value);
 //function prototype for display list 
 void display_list(struct node *head);

 //function definition of append_node
 /*we pass two parameters - 
    1. double pointer head because otherwise the actual head will not be changed s *head would result in the change of the copy of head
    2. the actual node to pass
 */
 void append_node(struct node **head,int value){
    //checking if head points to null
    struct node *new_node = malloc(sizeof(struct node));
    new_node->data = value;
    new_node->next = NULL;

     if (*head == NULL) {
        *head = new_node;
        printf("inserted after head\n");

    }
    //creates a temp var that is assigned to head
    else {
        struct node *temp = *head;
        while (temp->next != NULL) {
            //looping till the temp is not next
            temp = temp->next;
        }
        temp->next = new_node;
        printf("inserted after the last node\n");

        }
    }
void display_list(struct node *head) {
        if (head == NULL) {
            printf("List is empty.\n");
            return;
        }
    
        struct node *temp = head;
        while (temp != NULL) {
            printf("data is %d\n", temp->data);
            temp = temp->next;
        }
    }
 



int main(){
    struct node *head = NULL;
    append_node(&head, 10);
    append_node(&head, 20);
    append_node(&head, 30);
    display_list(head);


}