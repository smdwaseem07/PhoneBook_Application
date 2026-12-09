#include "phonebook.h"
void create(CONTACT **head)
{
    CONTACT *newnode,*temp;
    char name[50],ch;
    printf("Enter contact name: ");
    scanf(" %49[^\n]",name);
    temp=*head;
    while(temp!=NULL)
    {
        if(strcmp(temp->name,name)==0)
        {
            printf("Contact already exists\n");
            return;
        }
        temp=temp->next;
    }
    newnode=calloc(1,sizeof(CONTACT));
    if(newnode==NULL)
        return;
    strcpy(newnode->name,name);
    newnode->count=0;
    do
    {
        printf("Enter number-%d: ",
               newnode->count+1);
        scanf("%19s",
              newnode->number[newnode->count]);
        newnode->count++;
        if(newnode->count==10)
            break;
        printf("Do you want to add another number (Y/N): ");
        scanf(" %c",&ch);
    }while(ch=='y' || ch=='Y');
    printf("Do you want to add email (Y/N): ");
    scanf(" %c",&ch);
    if(ch=='y' || ch=='Y')
    {
        printf("Enter email: ");
        scanf("%99s",newnode->email);
    }
    printf("Do you want to add address (Y/N): ");
    scanf(" %c",&ch);
    if(ch=='y' || ch=='Y')
    {
        printf("Enter address: ");
        scanf(" %99[^\n]",newnode->address);
    }
    newnode->next=NULL;
    if(*head==NULL)
    {
        *head=newnode;
    }
    else
    {
        temp=*head;
        while(temp->next!=NULL)
            temp=temp->next;
        temp->next=newnode;
    }
    printf("Contact created successfully\n");
}
