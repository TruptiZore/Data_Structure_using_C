#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
};
void detachBegin(struct node **head,struct node *snode);
void printList(struct node *head);
int main() {
    struct node *head = NULL;
    struct node *fnode = NULL;
    struct node *snode = NULL;
    struct node *tnode = NULL;
    fnode = (struct node*)malloc(sizeof(struct node));
    snode = (struct node*)malloc(sizeof(struct node));
    tnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter data for first node: ");
    scanf("%d", &fnode->data);
    fnode->next = snode;
    printf("Enter data for second node: ");
    scanf("%d", &snode->data);
    snode->next = tnode;
    printf("Enter data of third node: ");
    scanf("%d", &tnode->data);
    tnode->next = NULL;
    head = fnode;
    detachBegin(&head,snode);
    printList(head);
     return 0;
}
void detachBegin(struct node **head,struct node *snode) {
    if (*head == NULL) {
        printf("Linked list is empty");
    } 
	else { 
           *head=snode;
    }
}
void printList(struct node *head) {
    struct node *temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
