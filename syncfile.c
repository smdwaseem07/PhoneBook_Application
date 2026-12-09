#include "phonebook.h"
void syncfile(CONTACT **head)
{
    FILE *fp;
    CONTACT var,*newnode,*temp;
    fp=fopen("contacts.dat","rb");
    if(fp==NULL)
        return;
    while(fread(&var,sizeof(CONTACT),1,fp)==1)
    {
        newnode=malloc(sizeof(CONTACT));
        if(newnode==NULL)
            break;
        *newnode=var;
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
    }
    fclose(fp);
}
