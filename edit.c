#include "phonebook.h"
void edit(CONTACT *head)
{
    CONTACT *temp=head,*ptr;
    char name[50],ch;
    int op,i;
    printf("Enter name to edit: ");
    scanf(" %49[^\n]",name);
    while(temp!=NULL)
    {
        if(strcmp(temp->name,name)==0)
            break;

        temp=temp->next;
    }
    if(temp==NULL)
    {
        printf("Contact not found\n");
        return;
    }
    do
    {
        printf("\n1. Edit name\n");
        printf("2. Edit number\n");
        printf("3. Add new number\n");
        printf("4. Edit/Add email\n");
        printf("5. Edit/Add address\n");
        printf("Enter option: ");
        scanf("%d",&op);
        switch(op)
        {
            case 1:
                printf("Enter new name: ");
                scanf(" %49[^\n]",name);
                ptr=head;
                while(ptr!=NULL)
                {
                    if(ptr!=temp &&
                       strcmp(ptr->name,name)==0)
                        break;
                    ptr=ptr->next;
                }
                if(ptr!=NULL)
                    printf("Contact already exists\n");
                else
                    strcpy(temp->name,name);
                break;
            case 2:
                for(i=0;i<temp->count;i++)
                {
                    printf("%d. %s\n",
                           i+1,temp->number[i]);
                }
                printf("Select number to edit: ");
                scanf("%d",&i);
                if(i>=1 && i<=temp->count)
                {
                    printf("Enter new number: ");
                    scanf("%19s",temp->number[i-1]);
                }
                else
                    printf("Invalid option\n");
                break;
            case 3:
                if(temp->count<10)
                {
                    printf("Enter new number: ");
                    scanf("%19s",
                          temp->number[temp->count]);
                    temp->count++;
                }
                else
                    printf("Maximum numbers reached\n");

                break;
            case 4:
                printf("Enter email: ");
                scanf("%99s",temp->email);
                break;
            case 5:
                printf("Enter address: ");
                scanf(" %99[^\n]",temp->address);
                break;
            default:
                printf("Invalid option\n");
        }
        printf("Do you want to edit again (Y/N): ");
        scanf(" %c",&ch);
    }while(ch=='y' || ch=='Y');
}
