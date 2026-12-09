#include "phonebook.h"
void print(CONTACT *head)
{
    int i;
    if(head==NULL)
    {
        printf("No contacts available\n");
        return;
    }
    while(head!=NULL)
    {
        printf("\n------------------------\n");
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
        head=head->next;
    }
} 
