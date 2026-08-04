#include "contact.h"
#include<ctype.h>
#include<string.h>
// Function Definitions
//To create a contact with validation(name,number,mail) and ensures uniqueness
void create_contact(struct Contact *contact_details,int *contact_count)
{
    int index=*contact_count;//Index to store the contact deatails in the structure
    char name[20];
    while(1)
    {
        int flag=1;
        printf("Enter the name:");
        scanf(" %[^\n]",name);
        //Validate the name entered by user and  check if it is already exists in the contact details
        for(int i=0;name[i]!='\0';i++)
        {
          if(!isalpha(name[i])&& name[i]!=' ')//check if the name contains only alphabets and spaces
          {
               printf("Invalid name\n");
               flag=0;
               break;
          }
        }
        if (flag==0)//if the name valid,store the name in the structure
        {
            continue;
            
        }  
          if(flag==1)
          {
            strcpy(contact_details[index].Name,name);//store valid name
            break;
          }

    }
    char number[11];
    while(1)
    {
        int flag=1;
        printf("Enter the mobile number:");
        scanf("%s",number);
        if(strlen(number)!=10)//check length
        {
            printf("Mobile number must contain 10 digits\n");
            continue;
        }
        //check digits only
        for(int i=0;number[i]!='\0';i++)
        {
        if(!(isdigit(number[i])))
          {
            printf("Invalid number\n");
            flag=0;
            break;
          }
        }
        if(flag==0)
        {
            continue;
        }
        //unique check
        for(int i=0;i<index;i++)
        {
            if(strcmp(contact_details[i].Mobile_number,number)==0)
            {
                printf("Number exists already\n");
                flag=0;
            }
        } 
        if(flag)
          {
            strcpy(contact_details[index].Mobile_number,number);
            break;
          }    
    }
    char Mail[20];
    while(1)
    {
        int flag=1;
        printf("Enter the Mail_id:");
        scanf("%s",Mail);
        //validate charecters
        for(int i=0;Mail[i]!='\0';i++)
        {
        if(!((Mail[i]>='a'&& Mail[i]<='z')||(Mail[i]>='0'&& Mail[i]<='9')||Mail[i]=='@'||Mail[i]=='.'))
        {
            printf("Invalid mail id ,mail id should contain lower case letter,@ and .com");
            flag=0;
            break;
            
        }
        }
        if(flag==0)
        {
            continue;
        }
        //check @ and (.)
        if(strchr(Mail,'@')==NULL||strchr(Mail,'.')==NULL)
        {
            printf("Invalid Mail id\n");
            continue;
        }
        //unique check
        for(int i=0;i<index;i++)
        {
            if(strcmp(contact_details[i].Mail_ID,Mail)==0)
            {
                printf("mail exists already\n");
                flag=0;
            }
        }     
        if(flag)
        {
            strcpy(contact_details[index].Mail_ID,Mail);
            break;

        }
    }
    
    (*contact_count)++;//increment total contacts
    return;
}
//Display all stored charecters
void list_contact(struct Contact *contact_details,int *contact_count)
{
    if(*contact_count==0)//check empty contact
    {
        printf("No contacts found,\n");
        return;
    }
    for(int i=0;i<*contact_count;i++)//loop all contacts
    {
        printf("Name:%s\n",contact_details[i].Name);
        printf("Mobile_number:%s\n",contact_details[i].Mobile_number);
        printf("Mail_id:%s\n",contact_details[i].Mail_ID);
        printf("\n");
    }
    return;
}
//Search contact using name(handles multiple matches)
void search_Name(struct Contact *contact_details,int *contact_count)
{
    int found=0;
    int valid=1;
    char name[20];
    char number[11];
    char mail[30];
    char key[30];
    int count=0;
    while(1)
    {
        printf("Enter the name:");
        scanf(" %[^\n]",name);
         // validate name (only alphabets + space)
        for(int j=0;name[j]!='\0';j++)
        {
            if(!isalpha(name[j])&&name[j]!=' ')//
            {
                valid=0;
                break;
            }
        }
        if(valid==0)//invalid name retry
        {
            printf("Name not found\n");
            continue;
        }
        break;
    }
    //contacts matching count
    for(int i=0;i<*contact_count;i++)
    {
        if(strcmp(contact_details[i].Name,name)==0)
        {
            count++;
        }
    }
    if(count==0)
    {
        printf("contact not found");
        return;
    }
    //if only one match ,contact display directly
    if(count==1)
    {
    for(int i=0;i<*contact_count;i++)
    {
        if(strcmp(name,contact_details[i].Name)==0)
        {
            printf("contact found:\n");
            printf("Name:%s\n",contact_details[i].Name);
            printf("Mobile_number:%s\n",contact_details[i].Mobile_number);
            printf("Mail_ID:%s\n",contact_details[i].Mail_ID);
            printf("\n");
            found=1;
        
        }
    }
    }
    // display all matching contacts
    printf("\nMatching contacts\n");
    for(int i=0;i<*contact_count;i++)
    {
        if(strcmp(contact_details[i].Name,name)==0)
        {
            printf("Name:%s\n",contact_details[i].Name);
            printf("Name:%s\n",contact_details[i].Mobile_number);
            printf("Name:%s\n",contact_details[i].Mail_ID);
            printf("\n");
        }
    }
    printf("Enter mobile number or mail id:");// ask key to identify exact contact
    scanf("%s",key);
    for(int i=0;i<*contact_count;i++)// find exact match using number/mail
    {
        if(strcmp(contact_details[i].Mobile_number,key)==0||strcmp(contact_details[i].Mail_ID,key)==0)
        {
            printf("\ncontact found\n");
            printf("Name:%s\n",contact_details[i].Name);
            printf("Name:%s\n",contact_details[i].Mobile_number);
            printf("Name:%s\n",contact_details[i].Mail_ID);
            return;
        }
    }
    printf("Mobile number or Mail id not found\n");
}
//Search contact using mobile number
void search_Mobile_Number(struct Contact * contact_details,int *contact_count)
{
    char number[11];
    int valid=1;
    int found=0;
    while(1)
    {
        printf("Enter the Mobile Number:");
        scanf("%s",number);
        if(strlen(number)!=10)//length check
        {
            valid=0;
        }
        //digit validation
        for(int j=0;number[j]!='\0';j++)
        {
            if(!isdigit(number[j]))
            {
                valid=0;
                break;
            }
        }
        if(valid==0)//invalid input retry
        {
            printf("Invalid mobile number\n");
            continue;
        }
        break;
    }//search number
    for(int i=0;i<*contact_count;i++)
    {
        if(strcmp(number,contact_details[i].Mobile_number)==0)
        {
            printf("contact found:\n");
            printf("Name:%s\n",contact_details[i].Name);
            printf("Mobile_number:%s\n",contact_details[i].Mobile_number);
            printf("Mail_ID:%s\n",contact_details[i].Mail_ID);
            printf("\n");
            found=1;
            break;
        }
    }
    if(found==0)
    {
        printf("contact not found\n");//no match
    }

}
//Search contact using mail id
void search_Mail_ID(struct Contact *contact_details,int *contact_count)
{
    char Mail[20];
    int found=0;
    int valid=1;
    while(1)
    {
         printf("Enter the Mail_id:");
         scanf("%s",Mail);
         //validate presence of '@' and '.'
         if(strchr(Mail,'@')&&(Mail,'.'))
        {
            valid=1;
            break;
        }
        if(valid==0)
        {
            printf("Invalid id.It should contain '@','.'\n");//retry
            continue;

        }
        break;
    }//Search mail
    for(int i=0;i<*contact_count;i++)
    {
        if(strcmp(Mail,contact_details[i].Mail_ID)==0)
        {
            printf("contact found:\n");

            printf("Name:%s\n",contact_details[i].Name);
            printf("Mobile_number:%s\n",contact_details[i].Mobile_number);
            printf("Mail_ID:%s\n",contact_details[i].Mail_ID);
            printf("\n");
            found=1;
            break;
        }
    }
    if(found==0)
    {
        printf("mail id not found\n");//no match
    }
}
// Edit contact name by searching old name and replacing with validated new name
void edit_Name(struct Contact *contact_details,int *contact_count)
{
    char old_name[20];
    char new_name[20];
    int found=0;
    printf("Enter the old name:");
    scanf(" %[^\n]",old_name);
    for(int i=0;i<*contact_count;i++)
    {
         // Check if entered name matches existing contact
        if(strcmp(contact_details[i].Name,old_name)==0)
        {
            while(1)
            {

             int flag=1;   
            printf("Enter the new name:");
            scanf(" %[^\n]",new_name);
            // Validate name (only alphabets + space)
            for(int j=0;new_name[j]!='\0';j++)
            {
                if(!isalpha(new_name[j])&&new_name[j]!=' ')
                {
                    printf("Invalid Name\n");
                    flag=0;
                    break;
                }
            }
            if(flag)// Update name if valid
            {
            strcpy(contact_details[i].Name,new_name);
            printf("Name updated sucessfully\n");
            found=1;
            break;
            }
        }
    }
    }
    if(found==0)
    {

        printf("contact not found\n");//no match
    }
}
// Edit mobile number by validating format and ensuring uniqueness
void edit_Number(struct Contact *contact_details,int *contact_count)
{
    char old_number[11];
    char new_number[11];
    int found=0;

    printf("Enter the old number:");
    scanf("%s",old_number);
    for(int i=0;i<*contact_count;i++)
    {
        // Match old number with existing contact
        if(strcmp(contact_details[i].Mobile_number,old_number)==0)
        {
            while(1)
            {
            int flag=1;
            printf("Enter the new number:");
            scanf("%s",new_number);
            if(strlen(new_number)!=10) // Check length must be 10 digits
            {
                printf("Mobile number contains 10 digits\n");
                continue;
            }
           // Validate digits only
            for(int j=0;new_number[j]!='\0';j++)
            {
                if(!isdigit(new_number[j]))
                {
                    printf("Mobile number Invalid\n");
                    flag=0;
                    break;
                }
            }
            if(flag==0)
            continue;

            /// Check uniqueness of number
            for(int j=0;j<*contact_count;j++)
            {
                if(strcmp(contact_details[j].Mobile_number,new_number)==0)
                {
                    printf("Mobile number Already exists\n");
                    flag=0;
                    break;
                }
            }
            if(flag)// Update number if valid and unique
            {
                strcpy(contact_details[i].Mobile_number,new_number);
                printf("number updated sucessfully\n");
                break;
            }
        }
        found=1;
        break;
        }
    }
    if(found==0)
    {
         printf("contact not found\n");//no match
    }
}
// Edit mail ID by validating format and ensuring uniqueness
void edit_Mail(struct Contact *contact_details,int *contact_count)
{
    char old_mail[20];
    char new_mail[20];
    int found=0;

    printf("Enter the old mail:");
    scanf("%s",old_mail);
    // Match old mail with existing contact
    for(int i=0;i<*contact_count;i++)
    {
        if(strcmp(contact_details[i].Mail_ID,old_mail)==0)
        {
            while(1)
            {
            int flag=1;
            printf("Enter the new mail id:");
            scanf("%s",new_mail);
            // Validate allowed characters
            for(int i=0;new_mail[i]!='\0';i++)
            {
                if(!((new_mail[i]>='a'&&new_mail[i]<='z')||(new_mail[i]>='0'&&new_mail[i]<='9'||new_mail[i]=='@'||new_mail[i]=='.')))
                {
                    printf("Invalid mail id");
                    flag=0;
                    break;
                    
                }
            }
            if(flag==0)
            continue;
            //check @ and . presence
            if(strchr(new_mail,'@')==NULL && strchr(new_mail,'.')==NULL)
            {
                printf("Invalid mail id.mail id should contain only lower case letter,digits,'@' and '.'\n");
                continue;
            }
            //check unique
            for(int j=0;j<*contact_count;j++)
            {
                if(strcmp(contact_details[i].Mail_ID,new_mail)==0)
                {
                    printf("MAil id already exists\n");
                    flag=0;
                    break;
                }
            }
            if(flag)// Update mail if valid and unique
            {
               strcpy(contact_details[i].Mail_ID,new_mail);
               printf("mail updated sucessfully\n");
               break;
            }
        }
    
        found=1;
        break;
    }
}
    if(found==0)
    {
        printf("contact not found\n");//no match
    }
}
// Delete contact by name after confirmation and shift remaining records
void delete_Name(struct Contact *contact_details,int *contact_count)
{ 
    char del_name[20];
    char choice;
    int found=0;
    printf("enter the delete name:");
    scanf(" %[^\n]",del_name);
    for(int i=0;i<*contact_count;i++)
    {
        // Check if name matches
        if(strcmp(contact_details[i].Name,del_name)==0)
        {
            found=1;
            printf("Do you want delete this contact[Y/N]:");
            scanf(" %c",&choice);
            if(choice=='Y'||choice=='y')//confirm deletion
            {
                // shift contact left to delete
                for(int j=i;j<*contact_count-1;j++)
                {
                 contact_details[j]=contact_details[j+1];
                 }
                 (*contact_count)--;//reduce count
                 printf("contact deleted suceesfully\n");
                 break;
            }
            else{
                printf("contact not deleted\n");
            }
            return;
        }
    }
    if(found==0)
    {
        printf("No contact found\n");//no match
    }
}
// Delete contact using mobile number with confirmation
void delete_Number(struct Contact *contact_details,int *contact_count)
{
    char del_number[11];
    char choice;
    int found=0;
    printf("enter the delete number:");
    scanf("%s",del_number);
    for(int i=0;i<*contact_count;i++)
    {
        //match mobile number
        if(strcmp(contact_details[i].Mobile_number,del_number)==0)
        {
            found=1;
            printf("Do you want delete the contact[Y/N]:");
            scanf(" %c",&choice);
            if(choice=='Y'||choice=='y')
            {
            for(int j=i;j<*contact_count-1;j++)//shift array elements
            {
                 contact_details[j]=contact_details[j+1];
            }
            (*contact_count)--;//update count
            printf("contact deleted suceesfully\n");
            break;
        }
        else
        {
            printf("contact not deleted\n");
        }
        return;
        }
    }
    if(found==0)
    {
        printf("No contact found\n");//no match
    }
}
// Delete contact using mail ID after confirmation
void delete_Mail(struct Contact *contact_details,int *contact_count)
{
    char del_mail[50];
    char choice;
    int found=0;
    printf("enter the delete mail:");
    scanf(" %[^\n]",del_mail);
    for(int i=0;i<*contact_count;i++)
    {
        //match mail id
        if(strcmp(contact_details[i].Mail_ID,del_mail)==0)
        {
            found=1;
            printf("Do you want delete this contact[Y/N]:");
            scanf(" %c",&choice);
            if(choice=='Y'||choice=='y')
            {
            for(int j=i;j<*contact_count-1;j++)//shift element to remove contact
            {
                 contact_details[j]=contact_details[j+1];
            }
            (*contact_count)--;//decrease count
            printf("contact deleted suceesfully\n");
            break;
        }
        else{
            printf("contact not deleted");
        }
        return;
       }
    }
    if(found==0)
    {
        printf("No contact found\n");//no match
    }
}
// Save all contacts to file in CSV format
void save_contact(struct Contact *contact_details,int *contact_count)
{
    FILE *fptr=fopen("data.txt","w");
    if(fptr==NULL)//check file opend
    {
        printf("file not opened\n");
        return;
    }
    fprintf(fptr,"#%d\n",*contact_count);//store count
    for(int i=0;i<*contact_count;i++)//write all contacts
    {
        fprintf(fptr,"%s,%s,%s\n",contact_details[i].Name,contact_details[i].Mobile_number,contact_details[i].Mail_ID);
    }
    printf("file saved successfully\n");
    fclose(fptr);
}

// Load contacts from file and populate structure
 void load_contact(struct Contact *contact_details,int *contact_count)
 {
    FILE *fptr=fopen("data.txt","r");
    if(fptr==NULL)//check file is opened
    {
        printf("file not opened\n");
        return;
    }
    fscanf(fptr,"#%d\n",contact_count);//read count
    for(int i=0;i<*contact_count;i++)
    {
        //read all contacts
        fscanf(fptr,"%[^,],%[^,],%[^\n]\n",contact_details[i].Name,contact_details[i].Mobile_number,contact_details[i].Mail_ID);
    }
    fclose(fptr);

 }
