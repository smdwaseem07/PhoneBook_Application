#include "phonebook.h"
void delete(CONTACT **head)
{
    CONTACT *temp=*head,*prev=NULL;
    char name[50];
    if(*head==NULL)
    {
        printf("No contacts available\n");
        return;
    }
    printf("Enter name to delete: ");
    scanf(" %49[^\n]",name);
    while(temp!=NULL)
    {
        if(strcmp(temp->name,name)==0)
        {
            if(temp==*head)
                *head=temp->next;
            else
                prev->next=temp->next;
            free(temp);
            printf("Contact deleted successfully\n");
            return;
        }
        prev=temp;
        temp=temp->next;
    }
    printf("Contact not found\n");
}
