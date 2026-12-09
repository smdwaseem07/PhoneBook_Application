#include "phonebook.h"
void save(CONTACT *head)
{
    FILE *fp;
    fp=fopen("contacts.dat","wb");
    if(fp==NULL)
    {
        printf("File opening failed\n");
        return;
    }
    while(head!=NULL)
    {
        fwrite(head,sizeof(CONTACT),1,fp);
        head=head->next;
    }
    fclose(fp);
    printf("Contacts saved successfully\n");
}
