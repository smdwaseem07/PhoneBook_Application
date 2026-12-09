#include "phonebook.h"
void find(CONTACT *head)
{
    char name[50];
    int i;
    printf("Enter name to find: ");
    scanf(" %49[^\n]",name);
    while(head!=NULL)
    {
        if(strcmp(head->name,name)==0)
        {
            printf("Name: %s\n",head->name);
            for(i=0;i<head->count;i++)
            {
                printf("Number-%d: %s\n",
                       i+1,head->number[i]);
            }
            if(head->email[0]!='\0')
                printf("Email: %s\n",head->email);
            if(head->address[0]!='\0')
                printf("Address: %s\n",head->address);
            return;
        }
        head=head->next;
    }
    printf("Contact not found\n");
}
