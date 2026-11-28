//Documentation

/*Name                  : s kushal kumar
student id              : 26012_094
batch id                : 26012B
start Date              : 18/07/2026
end date                : 28/08/2026

Description             : The following functions are implemented in the Address Book project to manage contact information efficiently.

createcontact()         :->Adds a new contact to the address book by collecting name, mobile number, and email ID from the user.
                        ->Validates all inputs before storing the contact in memory.
searchcontacts()        :->Searches for contacts based on name, mobile number, or email ID entered by the user.
                        ->Displays matching records and allows selection when multiple contacts are found.
editcontact()           :->Allows the user to modify existing contact details such as name, mobile number, or email ID.
                        ->Ensures updated values are validated before saving the changes.
deletecontact()         :->Removes a selected contact from the address book based on user input such as name,mobile number or email ID .
                        ->Reorganizes remaining records to maintain proper data order.
listcontacts()          :->Displays all saved contacts in a formatted tabular view.
                        ->Helps the user easily review stored contact information.
saveContactsTofile()    :->Writes all current contact data from memory into a file for permanent storage.
                        ->Ensures that contacts are preserved for future program executions.
loadContactsfromfile()  :->Loads previously saved contact details from the file into memory when the program starts.
                        ->Allows the user to continue working with existing contacts without data loss.
                        
                        
Sample input:
 ==============Address Book Menu:===============
1. Create contact
2. Search contact
3. Edit contact
4. Delete contact
5. List all contacts
6. Exit
================================================
Enter your choice:1        

sample output:
Enter the name          :s kushal kumar
enter the phone number  :9493223175
enter email Id          :skushalsvb@gamil.com

--------contact no 22 is successfully created---------
Saving----------------------------------------------------------------------------------------------------100%
Create another contact? (yes/no):no      */


#include <stdio.h>
#include "contact.h"
#include<stdio_ext.h>
int main() {
    int choice ,character;  // variable to stroe the user menu choice
    AddressBook addressBook;  // Create an Address Book object
    addressBook.contactCount; //
    
    initialize(&addressBook); // Initialize the address book by loading existing contacts

    // displaying the menu until the user select exit from menu
    do {
        //display menu
        printf("==============Address Book Menu:===============\n");
        printf("1. Create contact\n");
        printf("2. Search contact\n");
        printf("3. Edit contact\n");
        printf("4. Delete contact\n");
        printf("5. List all contacts\n");
        printf("6. Exit\n");
        printf("================================================\n");
        printf("Enter your choice: ");  //Read the user's menu choice
        if(scanf("%d", &choice)==0)
         __fpurge(stdin);
        
        switch (choice) {
            case 1:
                createContact(&addressBook);// create a new contact
                
                break;
                
            case 2:
                searchContact(&addressBook); // search an existing contact
                break;

            case 3:
                  if(addressBook.contactCount>0)
                  {
                    editContact(&addressBook);  // edit an existing contact
                    
                  }
                  else
                  printf("No contacts found. Address book is empty.\n");
                break;

            case 4:
               if(addressBook.contactCount>0)
                  {
                    deleteContact(&addressBook); // delete an existing contact
                  }
                else
                printf("No contacts found. Address book is empty.\n");
                break;

            case 5:                                   
                printf("\nSelect sort criteria:\n");      // dispalay the contacts based on selecting criteria
                printf("==========================\n");
                printf("1. Sort by name\n");
                printf("2. Sort by phone\n");
                printf("3. Sort by email\n");
                printf("===========================\n");
                printf("Enter your choice: ");
                int sortChoice;
                scanf("%d", &sortChoice);  // read the sotring option from the user
                listContacts(&addressBook, sortChoice); //display the sorting contacts
                break;

            case 6:   // save contacts and exit from program

                  if(addressBook.contactCount>0)
                   {
                       printf("Saving and Exiting...\n");
                       saveContactsToFile(&addressBook);    //save files
                   }
                  else
                  printf("No contacts found. Address book is empty.\n");
                  
                  break;
                  default:              //handle invalid choice
                  printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 6);  

    return 0;                      //indicate sucessful program termination
}
