
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "contact.h"
#include "file.h"
#include "populate.h"

/*  
createContact()  :->Creates a new contact.
                  ->Checks whether address book has reached 100 contacts.
                  ->Reads name, mobile number, and email ID.
                  ->Validates every entered detail.
                  ->Does not allow duplicate name.
                  ->Does not allow duplicate mobile number.
                  ->Does not allow duplicate email ID.
                  ->Increases contact count after successful creation.
                  ->Asks user: Create another contact? (yes/no)

                  ->If user enters yes:
                    Program asks details for another contact.

                  ->If user enters no:
                    Contact creation stops.
                    Program returns to Main Menu.

Example          :-
                    Enter the name          :s kushal kumar
                    enter the phone number  :9493223175
                    enter email Id          :skushalsvb@gamil.com

                    --------contact no 22 is successfully created---------
                    Saving----------------------------------------------------------------------------------------------------100%
                    Create another contact? (yes/no): no

*/
void createContact(AddressBook *addressBook)
{
    Contact temp;
    char answer[10];
    do{
        if(addressBook->contactCount>100)  //checking the address book is full or not
        {
            printf("\nAddressbook is full.\n");
        }
        else
        {   
            printf("\nEnter the name          :");
            while (1)
            {
                getchar();
                scanf("%[^\n]", temp.name);

                if (validatename(temp.name))         //validating name 
                    break;                          //name validated successfully then break the while loop
                printf("Invalid name. \nEnter name again        :");
            }
            
            
            
            printf("enter the phone number  :");
        while(1)
            {
                getchar();
                scanf("%[^\n]",temp.phone);
                if(validatephone(addressBook,temp.phone))    // validating phone number
                break;                                       // phone number validated sucessfully then break the loop 
                printf("Invalid phone number.\nEnter phone number again:");
            }
            
        
            
            printf("enter email Id          :");
            while(1)
            {
                getchar();
                scanf("%[^\n]",temp.email);
                if(validateemail(addressBook,temp.email))
                break;
                printf("Invalid email. \nEnter email id again    :");
            }
            
            

        
            
                strcpy(addressBook->contacts[addressBook->contactCount].name,temp.name);
                strcpy(addressBook->contacts[addressBook->contactCount].phone,temp.phone);
                strcpy(addressBook->contacts[addressBook->contactCount].email,temp.email);

                addressBook->contactCount++;
                printf("\n--------contact no %d is successfully created---------\n",addressBook->contactCount);
                saveContactsToFile(addressBook);
                
                
           }
            
           do{
            printf("\nCreate another contact? (yes/no): ");
            scanf(" %s", answer);

            if (strcmp(answer, "yes") != 0 &&
                strcmp(answer, "no") != 0)
            {
                printf("Please enter yes or no.\n");
               
            
            }

        } while (strcmp(answer, "yes") != 0 &&
                 strcmp(answer, "no") != 0);

    } while (strcmp(answer, "yes") == 0);

}
