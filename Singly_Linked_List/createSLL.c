#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *head=NULL;

void create(){
    struct node *newnode=(struct node *)malloc(sizeof(struct node));
    if(newnode==NULL){
        printf("Memory allocation failed");
        return;
    }
    printf("Enter value: ");
    scanf("%d",&newnode->data);
    newnode->next=NULL;
    if(head==NULL){
        head=newnode;
    }
    else{
        struct node *temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=newnode;
    }
}

void display(){
    struct node *temp=head;
    printf("List structure: ");
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}

int main()
{
    int choice;
    do{
        printf("------------OPERATIONS-------------\n");
        printf("1.Create\n2.Display\n");
        printf("-----------------------------------\n");
        printf("Enter choice: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
            create();
            break;

            case 2:
            display();
            break;

            default:
            printf("Invalid choice\n");
        }
    }while(choice!=0);
}