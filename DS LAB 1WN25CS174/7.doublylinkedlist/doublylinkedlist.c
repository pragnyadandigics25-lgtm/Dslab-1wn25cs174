#include<stdio.h>
#include<stdlib.h>
struct node{
int data;
struct node *prev,*next;
};
struct node*head=NULL;
struct node*createnode(int value){
 struct node*newnode;

    newnode = (struct node*)malloc(sizeof(struct node));
 newnode->data=value;
 newnode->prev=NULL;
 newnode->next=NULL;
 return newnode;
 }
 void createlist(int value){
 struct node*newnode=createnode(value);
 struct node*temp;
 if(head==NULL){
    head=newnode;
    return;

 }
temp=head;
while(temp->next!=NULL)
    temp=temp->next;
temp->next=newnode;
newnode->prev=temp;
 }
 void insertleft(int key,int value){
 struct node*temp=head;
 struct node*newnode;
 while(temp!=NULL&&temp->data!=key)
    temp=temp->next;
   if(temp==NULL){
    printf("node not found");
    return;
   }
   newnode=createnode(value);
   newnode->next=temp;
   newnode->prev=temp->prev;
   if(temp->prev!=NULL)
        temp->prev->next=newnode;
   else
    head=newnode;
   temp->prev=newnode;
   printf("node inserted successfully");

 }


 void deletednode(int value){
  struct node*temp=head;
  while(temp!=NULL&&temp->data!=value)
    temp=temp->next;
  if(temp==NULL){
    printf("value not found");
    return;
  }
  if(temp->prev!=NULL)
    temp->prev->next=temp->next;
  else
    head=temp->next;
  if(temp->next!=NULL)
    temp->next->prev=temp->prev;
    free(temp);
    printf("deleted node successfully");

  }


  void display() {
    struct node *temp = head;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    printf("Doubly Linked List: ");

    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Main function
int main() {
    int choice, value, key, n, i;

    while (1) {
        printf("\nDOUBLY LINKED LIST\n");
        printf("1. Create List\n");
        printf("2. Insert Left\n");
        printf("3. Delete Node\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter number of nodes: ");
                scanf("%d", &n);

                for (i = 0; i < n; i++) {
                    printf("Enter value: ");
                    scanf("%d", &value);
                    createlist(value);
                }
                break;

            case 2:
                printf("Enter the existing node value: ");
                scanf("%d", &key);

                printf("Enter new value: ");
                scanf("%d", &value);

                insertleft(key, value);
                break;

            case 3:
                printf("Enter value to delete: ");
                scanf("%d", &value);

                deletednode(value);
                break;

            case 4:
                display();
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}

