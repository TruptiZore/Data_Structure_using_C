#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
};
void attachEnd(struct node **head, struct node *nn);
void printList(struct node *head);
int main() {
    struct node *head = NULL;
    struct node *fnode = NULL;
    struct node *snode = NULL;
    struct node *nn = NULL;
    fnode = (struct node*)malloc(sizeof(struct node));
    snode = (struct node*)malloc(sizeof(struct node));
    nn = (struct node*)malloc(sizeof(struct node));
    printf("Enter data for first node: ");
    scanf("%d", &fnode->data);
    fnode->next = snode;
    printf("Enter data for second node: ");
    scanf("%d", &snode->data);
    snode->next = NULL;
    printf("Enter data of new node: ");
    scanf("%d", &nn->data);
    nn->next = NULL;
    head = fnode;
    attachEnd(&head, nn);
    printList(head);
     return 0;
}
void attachEnd(struct node **head, struct node *nn) {
    if (*head == NULL) {
        *head = nn; 
    } 
	else { 
        struct node *tmp = *head;
        while (tmp->next != NULL) {
            tmp = tmp->next;
        }
        tmp->next = nn;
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
