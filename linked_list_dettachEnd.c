#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
};
void detachEnd(struct node **head);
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
    printf("Enter data for third node: ");
    scanf("%d", &tnode->data);
    tnode->next = NULL;
    head = fnode;
    detachEnd(&head);
    printList(head);
    return 0;
}
void detachEnd(struct node **head) {
    if (*head == NULL) {
        printf("Linked list is empty\n");
    }
    struct node *current = *head;
    while (current->next->next != NULL) {
        current = current->next;
    }
    struct node *lastNode = current->next;
    current->next = NULL;
}

void printList(struct node *head) {
    struct node *temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
