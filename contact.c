

/*
sample input:
======Select search criteria for contact editing=====
1. search by name
2. search by phone
3. search by email
4. Exit from edit contact
======================================================
Enter your choice:1
sample output:
selecting contact by name
Enter the name :kushal
-----------------------------------------------------------------------
S.NO    NAME                      PHONE           EMAIL                         
-----------------------------------------------------------------------
1       kushal                    8012012030      lkshmoj@gail.in               
2       kushal                    8963217896      skuhsla@gmil.com              
3       kushal kumar              7569984569      skushal@32gmial.com           
4       kushal kumar              7569974448      skushal@gmail.com             
5       kushal kumar              9493223196      skushla@gmail.com             
6       s kushal kumar            9493223175      skushalsvb@gamil.com          
select the contact in the above list based on serial no :1

==============select editing parameter==============
1. are you want edit name
2. are you want edit phone number
3. are you want edit email
4. exit from editing parameter and save changes
=====================================================
Enter your choice: 1
editing name
Current name :kushal
enter the name as your wish :kumar
name sucessfully updated

*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include<stdio_ext.h>
#include "contact.h"
#include "file.h"
#include "populate.h"




void initialize(AddressBook *addressBook) {
    addressBook->contactCount = 0;
    //populateAddressBook(addressBook);
    
    // Load contacts from file during initialization (After files)
    loadContactsFromFile(addressBook);
}

void saveAndExit(AddressBook *addressBook) {
    saveContactsToFile(addressBook); // Save contacts to file
    exit(EXIT_SUCCESS); // Exit the program
}
void editContact(AddressBook *addressBook)
{
    int index[addressBook->contactCount];       //stores the indices of matching contacts
    int editChoice,ch;                             //stores the users menu choice
    do{
        // Display the search criteria menu
            printf("\n======Select search criteria for contact editing=====\n");
            printf("1. search by name\n");   
            printf("2. search by phone\n");
            printf("3. search by email\n");
            printf("4. Exit from edit contact\n");
            printf("======================================================\n");
            printf("Enter your choice: ");
            
            if(scanf("%d",&editChoice)!=1)
            {
                printf("Invalid choice\nselect proper search criteria\n");
               __fpurge(stdin);
              continue;
            }
                   
              
            int selectedcontact=0;    // stores the selected contact from user
            switch(editChoice)
            {
                case 1:
                printf("selecting contact by name\n");                          //selecting contact by name
                selectedcontact=Selected_byname_contact(index,addressBook);     //Get the selected contact index
                if(selectedcontact>0)                                           //checks contact is present or not
                selectededitcontact(addressBook,index,selectedcontact-1);       //editing contact
                break;


                case 2:
                printf("selecting contact by phone number\n");                    //selecting contact by phone number
                selectedcontact=Selected_byphone_contact(index,addressBook);      //Get the selected contact index
                if(selectedcontact>0)                                             //checks contact is present or not
                selectededitcontact(addressBook,index,selectedcontact-1);         //editing contact
                break;

                
                case 3:
                printf("selecting contact by email\n");                            //selecting contact by email
                selectedcontact=Selected_byemail_contact(index,addressBook);       //Get the selected contact index
                if(selectedcontact>0)                                              //checks contact is present or not
                selectededitcontact(addressBook,index,selectedcontact-1);          //editing contact
                break;
                
                
                case 4:
                printf("Exiting from edit contact...\n\n");
                break;
                
                
                default:
                printf("Invalid search criteria\n");
               


                }

            }while(editChoice!=4);      //exit from edit contact

            
        }
             
/*
sample input:
========Select search criteria for contact deletion========
1. search by name
2. search by phone
3. search by email
4. exited from delete contact  and saving.
===========================================================
Enter your choice: 1
sample output:
selecting contact by name
Enter the name :kushal
-----------------------------------------------------------------------
S.NO    NAME                      PHONE           EMAIL                         
-----------------------------------------------------------------------
1       kushal                    8012012030      lkshmoj@gail.in               
2       kushal                    8963217896      skuhsla@gmil.com              
3       kushal kumar              7569984569      skushal@32gmial.com           
4       kushal kumar              7569974448      skushal@gmail.com             
5       kushal kumar              9493223196      skushla@gmail.com             
6       s kushal kumar            9493223175      skushalsvb@gamil.com          
select the contact in the above list based on serial no :1
your selcted contact deteails are shown below:
-----------------------------------------------------------------------
 NAME                      PHONE           EMAIL                         
-----------------------------------------------------------------------
 kushal                    8012012030      lkshmoj@gail.in               
Press 'Y' to confirm deletion :y 
contact deleted successfully.
Saving----------------------------------------------------------------------------------------------------100%
*/
    


void deleteContact(AddressBook *addressBook)
{
	
    // stores the indices of matching contacts
    int index[addressBook->contactCount];
    int deleteChoice;
        do{
            // Display the search criteria menu
            printf("\n========Select search criteria for contact deletion========\n");
           
            printf("1. search by name\n");
            printf("2. search by phone\n");
            printf("3. search by email\n");
            printf("4. exited from delete contact  and saving.\n");
            printf("===========================================================\n");
            printf("Enter your choice: ");
            int ch;

            if(scanf("%d",&deleteChoice)!=1)//stores the user's menu choice
            {   
                printf("Invalid choice\nselect proper search criteria\n");
                     __fpurge(stdin); 
                     continue;
            }
           
           int selectedcontact=0;        //stores the selected contact index

            switch(deleteChoice)
            {
                case 1:
                printf("selecting contact by name\n");                              //selecting contact by name
                selectedcontact=Selected_byname_contact(index,addressBook);         // Get the selected contact index
                if(selectedcontact>0)                                               //checks contact is present or not 
                deleteSelectedContact(addressBook,index,selectedcontact-1);         //deleting the contact
                break;


                case 2:
                printf("selecting contact by phone no\n");                           //selecting contact by phone number
                selectedcontact=Selected_byphone_contact(index,addressBook);         //Get the selected contact index
                if(selectedcontact>0)                                                //checks contact is present or not
                deleteSelectedContact(addressBook,index,selectedcontact-1);          //deleting the contact
                break;

                
                case 3:
                printf("selecting contact by email\n");                               //selcecting contact by email
                selectedcontact=Selected_byemail_contact(index,addressBook);          //Get the selected contact index
                if(selectedcontact>0)                                                 //checks contact is present or not
                deleteSelectedContact(addressBook,index,selectedcontact-1);           //deleting contact
                break;
                
                case 4:
                printf("Exiting from delete contact a and saved\n\n");                           
                break;
                
                default:
                printf("Invalid search criteria \n");
            }
        }while(deleteChoice!=4);                              //exit from delete contact
}

