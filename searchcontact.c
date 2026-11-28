#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "contact.h"
#include "file.h"
#include "populate.h"
#include<stdio_ext.h>

void searchContact(AddressBook *addressBook) 
{
    int searchChoice,ch;
    do{ 
            printf("\n============Select search criteria:============\n");
            printf("1. search by name\n");
            printf("2. Search by phone\n");
            printf("3. Search by email\n");
            printf("4. exited from search criteria\n");
            printf("================================================\n");
            printf("Enter your choice: ");
            if(scanf("%d", &searchChoice)!=1)
            { 
                printf("Invalid choice\nselect proper search criteria\n");
                __fpurge(stdin);
                 continue; 
            }
        switch(searchChoice)
        {
            case 1:
            char ch[20];                               //stores the email entered by the user
            printf("searching based on name\n");
            printf("enter the name :");
            getchar();
            scanf("%[^\n]",ch);
            int namecount=0;
            printf("-----------------------------------------------------------------------\n");
            printf("%-7s %-25s %-15s %-30s\n", "S.NO", "NAME", "PHONE", "EMAIL");
            printf("-----------------------------------------------------------------------\n");

            for(int i=0;i<addressBook->contactCount;i++)
            {
                if(strcasestr(addressBook->contacts[i].name,ch)!=NULL)
                {
                    printf("%-7d %-25s %-15s %-30s\n",namecount+1,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);
                    namecount++;
                }     
            }
            if(namecount==0)             //no matching contacts found
            printf("searched name does not exist in the records\n");
            break;

            case 2:
            char ph[20];                                       //stores the emai entered by the user
            printf("searching based on phone no\n");
            printf("enter the phone no :");
            getchar();
            scanf("%[^\n]",ph);
            int phonecount=0;
            printf("-----------------------------------------------------------------------\n");
            printf("%-7s %-25s %-15s %-30s\n", "S.NO", "NAME", "PHONE", "EMAIL");
            printf("-----------------------------------------------------------------------\n");

            for(int i=0;i<addressBook->contactCount;i++)           // display matching contacts
            {
                if(strstr(addressBook->contacts[i].phone,ph)!=NULL)
                {
                    printf("%-7d %-25s %-15s %-30s\n",phonecount+1,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);
                    phonecount++;
                }  
            }
            if(phonecount==0)      //no matching contacts found  
            printf("searched phone no does not exist in the records\n");
            break;

            case 3:
            char em[20];                      
            printf("searching based on email\n");
            printf("enter the email:");
            getchar();
            scanf("%[^\n]",em);
            int emailcount=0,i;
            printf("-----------------------------------------------------------------------\n");
            printf("%-7s %-25s %-15s %-30s\n", "S.NO", "NAME", "PHONE", "EMAIL");
            printf("-----------------------------------------------------------------------\n");

            for(i=0;i<addressBook->contactCount;i++)                    // display matching contacts
            {
                if(strstr(addressBook->contacts[i].email,em)!=NULL)
                {
                    printf("%-7d %-25s %-15s %-30s\n",emailcount+1,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);
                    emailcount++;
                }
            }
            if(emailcount==0)                                         //no matching contacts found
            printf("searched emial does not exist in the records\n");
            break;
            case 4:
            printf("exited from the search contacts\n\n");
            break;
            default:
            printf("enter valid valid search criteria \n"); 
        }
    }while(searchChoice!=4);
            /* Define the lo4gic for search */
   }