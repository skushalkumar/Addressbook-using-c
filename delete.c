
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "contact.h"
#include "file.h"
#include "populate.h"

void deleteSelectedContact(AddressBook *addressBook,int index[],int contactindex)
{
    char ch;
    printf("your selcted contact deteails are shown below:\n");
    printf("-----------------------------------------------------------------------\n");
    printf(" %-25s %-15s %-30s\n", "NAME", "PHONE", "EMAIL");
    printf("-----------------------------------------------------------------------\n");

    printf(" %-25s %-15s %-30s\n",addressBook->contacts[index[contactindex]].name,addressBook->contacts[index[contactindex]].phone,addressBook->contacts[index[contactindex]].email);
    printf("Press 'Y' to confirm deletion :");
    getchar();
    scanf("%c",&ch);
    if(ch=='y'||ch=='Y')       // Take confirmation from the user before deleting the selected contact
    {
       for(int i=index[contactindex];i<addressBook->contactCount-1;i++)   //Shift all contacts after the selected contact one position to the left
        {
            addressBook->contacts[i]=addressBook->contacts[i+1];         //Shift the next contact to the current position after deleting a contact
        }
        printf("contact deleted successfully.\n");
        addressBook->contactCount--;                    // Reduce the total number of contacts after successful deletion
        saveContactsToFile(addressBook);
        printf("\n"); 
    }
    else
    printf("contact not deleted.\n");


}