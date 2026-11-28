#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "contact.h"
#include "file.h"
#include "populate.h"

/*
sample input:
Select sort criteria:
==========================
1. Sort by name
2. Sort by phone
3. Sort by email
===========================
Enter your choice:1
sample output:
========================== Contacts Sorted by Name ==========================

-----------------------------------------------------------------------
INDEX   NAME                      PHONE           EMAIL                         
-----------------------------------------------------------------------
1       anumanth                  9390737754      hanuman@gmail.com             
2       hoonuru                   9867456365      honnurusab@gamil.com          
3       kamal                     9515495058      kamal12@gmail.com             
4       kuldeep                   8796541236      kuldeep@gmail123.com          
5       kumar                     7896542356      kumar@gmail.com               
6       kumar kamal               9493226256      kumarkaml@gmail.com           
7       kushal                    8963217896      skuhsla@gmil.com              
8       kushal kumar              7569984569      skushal@32gmial.com           
9       kushal kumar              7569974448      skushal@gmail.com             
10      kushal kumar              9493223196      skushla@gmail.com             
11      kushla                    7569974449      skushalsvb@gmail.com          
12      lokesh                    8974561230      lokesh@gmil.com               
13      mani                      7013754731      manisvb@gmail.com             
14      manoj                     6985741236      monoa@gmaol.com               
15      poorna                    7896541236      poorna@gmail.com              
16      rohith                    6895742314      kuldeep@gmil.com              
17      s kuhsal kumar            7896587425      skushlakumarsvb@gmail.com     
18      s kushal kumar            9493223175      skushalsvb@gamil.com          
19      sreenath                  9390737765      sreenath@gail.com             
20      umar mani                 8568455362      kumarmani@gmil.com            
21      ushla                     6023145687      kushal@123gmail.com           
------------------------------------------------------------------------
Total Contacts : 21

*/
// Display the contact list sorted based on the selected criteria
void listContacts(AddressBook *addressBook, int sortCriteria)
{
    // Check whether the address book is empty
    if (addressBook->contactCount == 0)
    {
        printf("No contacts available.\n");
        return;
    }

    // Select the sorting criteria
    switch(sortCriteria)
    {
        // Sort contacts alphabetically by name
        case 1:
        printf("\n========================== Contacts Sorted by Name ==========================\n\n");

        // Bubble sort based on contact name
        for(int i = 0; i < addressBook->contactCount - 1; i++)
        {
            for(int j = 0; j < addressBook->contactCount - i - 1; j++)
            {
                // Compare adjacent names and swap if required
                if(strcmp(addressBook->contacts[j].name, addressBook->contacts[j+1].name) > 0)
                {
                    // Swap two contact records
                    Contact temp = addressBook->contacts[j];
                    addressBook->contacts[j] = addressBook->contacts[j+1];
                    addressBook->contacts[j+1] = temp;
                }
            }
        }
        break;

        // Sort contacts based on phone number
        case 2:
        printf("\n====================== Contacts Sorted by Phone Number ======================\n\n");

        // Bubble sort based on phone number
        for(int i = 0; i < addressBook->contactCount - 1; i++)
        {
            for(int j = 0; j < addressBook->contactCount - i - 1; j++)
            {
                // Compare adjacent phone numbers and swap if required
                if(strcmp(addressBook->contacts[j].phone, addressBook->contacts[j+1].phone) > 0)
                {
                    // Swap two contact records
                    Contact temp = addressBook->contacts[j];
                    addressBook->contacts[j] = addressBook->contacts[j+1];
                    addressBook->contacts[j+1] = temp;
                }
            }
        }
        break;

        // Sort contacts alphabetically by email
        case 3:
        printf("\n========================== Contacts Sorted by Email =========================\n\n");

        // Bubble sort based on email
        for(int i = 0; i < addressBook->contactCount - 1; i++)
        {
            for(int j = 0; j < addressBook->contactCount - i - 1; j++)
            {
                // Compare adjacent email IDs and swap if required
                if(strcmp(addressBook->contacts[j].email, addressBook->contacts[j+1].email) > 0)
                {
                    // Swap two contact records
                    Contact temp = addressBook->contacts[j];
                    addressBook->contacts[j] = addressBook->contacts[j+1];
                    addressBook->contacts[j+1] = temp;
                }
            }
        }
        break;
      
        // Handle invalid sorting option
        default:
        printf("Invalid sorting option. Please select a valid option.\n");
        return;
    }

    // Display the table header
    printf("-----------------------------------------------------------------------\n");
    printf("%-7s %-25s %-15s %-30s\n", "INDEX", "NAME", "PHONE", "EMAIL");
    printf("-----------------------------------------------------------------------\n");

    // Display all sorted contacts
    for(int i = 0; i < addressBook->contactCount; i++)
    {
        printf("%-7d %-25s %-15s %-30s\n",
               i + 1,
               addressBook->contacts[i].name,
               addressBook->contacts[i].phone,
               addressBook->contacts[i].email);
    }

    // Display the total number of contacts
    printf("------------------------------------------------------------------------\n");
    printf("Total Contacts : %d\n", addressBook->contactCount);
}