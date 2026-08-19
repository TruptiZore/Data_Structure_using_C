#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

int attachMiddle(struct node **head, int value,struct node *nn);
void printList(struct node *head);

int main() {
	int value;
    struct node *head = NULL;
    struct node *fnode = (struct node*)malloc(sizeof(struct node));
    struct node *snode = (struct node*)malloc(sizeof(struct node));
    struct node *nn = (struct node*)malloc(sizeof(struct node));

    printf("Enter data for first node: ");
    scanf("%d", &fnode->data);
    fnode->next = snode;

    printf("Enter data for second node: ");
    scanf("%d", &snode->data);
    snode->next = NULL;

    printf("Enter data for new node: ");
    scanf("%d", &nn->data);
    nn->next = NULL;
    printf("Enter value:");
    scanf("%d",&value);
    head = fnode;
    if (attachMiddle(&head,value, nn) == 0) {
        printf("Node with value %d  found.\n", value);
    }
    else{
     if(attachMiddle(&head,value,nn)==-1){
     	printf("Node with value %d is not found\n",value);
	 }
	}

    printList(head);
}

int attachMiddle(struct node **head, int value, struct node *nn) {
    if (*head == NULL) {
        printf("Linked list is empty\n");
        return -1; 
    } 

    struct node *current = *head;
    while (current != NULL) {
        if (current->data == value) {
            nn->next = current->next;
            current->next = nn;
            return 0;
        }
        current = current->next;
    }
    return -1;
}


void printList(struct node *head) {
    struct node *temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
