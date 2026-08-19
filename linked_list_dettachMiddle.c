#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

int detachMiddle(struct node **head, int value);
void printList(struct node *head);

int main() {
	int value;
    struct node *head = NULL;
    struct node *fnode = (struct node*)malloc(sizeof(struct node));
    struct node *snode = (struct node*)malloc(sizeof(struct node));
    struct node *tnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data for first node: ");
    scanf("%d", &fnode->data);
    fnode->next = snode;

    printf("Enter data for second node: ");
    scanf("%d", &snode->data);
    snode->next = tnode;

    printf("Enter data for third node node: ");
    scanf("%d", &tnode->data);
    tnode->next = NULL;
    printf("Enter value:");
    scanf("%d",&value);
    head = fnode;
    if (detachMiddle(&head,value) == 0) {
        printf("Node with value %d  found.\n", value);
    }
    else{
     if(detachMiddle(&head,value)==-1){
     	printf("Node with value %d is not found\n",value);
	 }
	}

    printList(head);
}

int detachMiddle(struct node **head, int value) {
    if (*head == NULL) {
        printf("Linked list is empty\n");
        return -1; 
    }

    struct node *current = *head;
    while (current != NULL) {
        if (current->data == value) {
            current->next=current->next->next;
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
