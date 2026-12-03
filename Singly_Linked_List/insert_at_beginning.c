#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node* next;
};

struct node *head=NULL;

void createNode(){
    struct node* newnode=(struct node *)malloc(sizeof(struct node));
    if(newnode==NULL){
        printf("Memory Allocation fails");
        return;
    }
    printf("Enter data to create linkedlist: ");
    scanf("%d",&newnode->data);
    newnode->next=NULL;

    struct node *temp=head;
    if(head==NULL){
        head=newnode;
    }
    else{
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=newnode;
    }
}

void insertAtBeginning(){


}

void displayNode(){
    struct node *temp=head;
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}

int main(){
    int choice;
    do
    {
        printf("Enter the choice(0/1): ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
            createNode();
            break;

            case 2:
            displayNode();
            break;

            case 3:
            struct node *newnode=(struct node *)malloc(sizeof(struct ))
            insertAtBeginning();
            break;

            default:
            printf("Invalid choice");
        }
    }while(choice==1);
}