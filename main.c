#include "phonebook.h"
int main()
{
    CONTACT *head=NULL;
    char ch;
    syncfile(&head);
    while(1)
    {
        printf("\n------------MENU------------\n");
        printf("c/C: Create a new contact\n");
        printf("p/P: Print all contacts\n");
        printf("d/D: Delete contact\n");
        printf("f/F: Find contact\n");
        printf("e/E: Edit a contact\n");
        printf("s/S: Save contacts in file\n");
        printf("q/Q: Quit from app\n");
        printf("\nEnter your choice: ");
        scanf(" %c",&ch);
        switch(ch)
        {
            case 'c':
            case 'C':
                create(&head);
                break;
            case 'p':
            case 'P':
                print(head);
                break;
            case 'd':
            case 'D':
                delete(&head);
                break;
            case 'f':
            case 'F':
                find(head);
                break;
            case 'e':
            case 'E':
                edit(head);
                break;
            case 's':
            case 'S':
                save(head);
                break;
            case 'q':
            case 'Q':
                while(head!=NULL)
                {
                    CONTACT *temp=head;
                    head=head->next;
                    free(temp);
                }
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}
