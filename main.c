/*Name:Krishnan V
Date:19/06/2026
Project Name:Address Book
Description:This project to create an address book application that allowes the user to store ,search,edit,delete and display contact details.
he contact details include name ,mobile number and mail.id.The user can also the contact details save the contact details to a fileand note the contact detail from a file*/

#include "contact.h"
/* Structure declaration */

int main()
{
    /* Variable and structre defintion */
    int option;
    int contact_count = 0;
    struct Contact contact_details[100];
    load_contact(contact_details,&contact_count);//load saved contacts at start
    while (1)
    {
        printf("\n-----------------------------------------\n");
        printf("\t\tAddress book menu\t\t"); /* Give a prompt message for a user */
        printf("\n-----------------------------------------\n");
        printf("1.Add contact\n2.search contact\n3.Edit contact\n4.Delete contact\n5.list contact\n6.Save contact\n7.save and exit\n");
        printf("\n-----------------------------------------\n");
        printf("Enter the option : ");
        scanf("%d", &option);

        switch (option) /* Based on choosed option */
        {
        case 1:
        {
            char choice;
            do
            {
            create_contact(contact_details,&contact_count);//Add new contact
            printf("Do you want to create another contact[y/N]:");
            scanf(" %c",&choice);
            }while(choice=='Y'||choice=='y');//untill user stops
            break;
        }

        case 2:
        {
            int option;
            while(1)
            {
            printf("Search Contact menu : \n1.Name \n2.Mobile number\n3.Mail ID\n4. Exit\nEnter the choice: ");
            scanf("%d",&option);
            if(option==4)
            {
                printf("exit\n");//Exit search menu
                break;
            }
            switch(option)
            {
                case 1:
                {
                    search_Name(contact_details,&contact_count);//search by name
                    break;
                }
                case 2:
                {
                    search_Mobile_Number(contact_details,&contact_count);//search by number
                    break;
                }
                case 3:
                {
                    search_Mail_ID(contact_details,&contact_count);
                    break;//search mail
                }
                default:
                {
                    printf("Invalid choice");
                }
                continue;

            }
        }
            break;
        }
        case 3:
            int option;
            while(1)
            {
                printf("Edit Contact menu : \n1.Name \n2.Mobile number\n3.Mail ID\n4.Exit\nEnter the option : "); /* Providing menu */
                scanf("%d",&option);
                if(option==4)
                {
                    printf("exit\n");//exit edit menu
                    break;
                }
                switch(option)
                {
                    case 1:
                    {
                        edit_Name(contact_details,&contact_count);//edit name
                        break;
                    }
                    case 2:
                    {
                        edit_Number(contact_details,&contact_count);//edit number
                        break;
                    }
                    case 3:
                    {
                        edit_Mail(contact_details,&contact_count);//edit mail_id
                        break;
                    }
                    default:
                    {
                        printf("Invalid choice\n");
                    }
                    continue;
                }
            }
            break;

        case 4:
        {
            int option;
            while(1)
            {
                printf("Delete Contact menu : \n1.Name \n2.Mobile number\n3.Mail ID\n4.Exit\nEnter the option : "); /* Providing menu */
                scanf("%d",&option);
                if(option==4)
                {
                    printf("exit\n");//Exit delete menu
                    break;
                }
                switch(option)
                {
                    case 1:
                    {
                        delete_Name(contact_details,&contact_count);//delete by name
                        break;
                    }
                    case 2:
                    {
                        delete_Number(contact_details,&contact_count);//delete by number
                        break;
                    }
                    case 3:
                    {
                        delete_Mail(contact_details,&contact_count);//delete by mail id
                        break;
                    }
                    default:
                    {
                        printf("Invalid option\n");
                    }
                }
            }
            break;
        }
        case 5:
        {
            printf("\n-----------------------------------------\n");
            printf("List Contacts:");
            list_contact(contact_details,&contact_count);//display all contacts
            break;
        }
        case 6:
        {
            save_contact(contact_details,&contact_count);//save contact to file
            break;
        }
        case 7:
        {
            save_contact(contact_details,&contact_count);//save before exit
            printf("saved and Exit\n");
            return 0;//Exit program
        }
        default:
            printf("Invalid option \n");
            break;
        }
    }
    return 0;
}
