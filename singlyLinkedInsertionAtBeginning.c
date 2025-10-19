#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;

};
struct Node* createNode(int value){
    struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));
    newNode->data=value;
    newNode->next=NULL;
    return newNode;
}
void insertAtBeginning(struct Node** head,int value){
    struct Node* newNode=createNode(value);
    if(*head==NULL){
        *head=newNode;
        return;
    }
    
    newNode->next=*head;
    *head=newNode;
}
void display(struct Node* head){
    struct Node* temp=head;
    while(temp!=NULL){
        printf("%d ->",temp->data);
        temp=temp->next;
}
printf("NULL");
}
int main(){
    struct Node* head=NULL;
    insertAtBeginning(&head,10);
    insertAtBeginning(&head,20);
    insertAtBeginning(&head,30);
    insertAtBeginning(&head,40);
    printf("New Linked List\n");
    display(head);
    return 0;
}