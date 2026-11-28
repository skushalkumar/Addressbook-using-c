

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "contact.h"
#include "file.h"
#include "populate.h"
// selecting one contact based on the name
int Selected_byname_contact(int index[],AddressBook *addressBook)   
               {
                char ch[100];                // Stores the name entered by the user
                printf("Enter the name :"); 
                scanf(" %[^\n]",ch);
                int namecount=0;             // count matching contacts
                for(int i=0;i<addressBook->contactCount;i++)
                {
                    if(strcasestr(addressBook->contacts[i].name,ch)!=NULL)
                    {
                        index[namecount]=i;               // matching contacts stored in index array
                        namecount++;
                    }
                }
                if(namecount==0)   //no matching contacts found
                {
                printf("The name was not found in the records\n");
                return 0;
                }
                printf("-----------------------------------------------------------------------\n");
                printf("%-7s %-25s %-15s %-30s\n", "S.NO", "NAME", "PHONE", "EMAIL");
                printf("-----------------------------------------------------------------------\n");
                for(int i=0;i<namecount;i++)  // display matching contacts
                {
                printf("%-7d %-25s %-15s %-30s\n",i+1,addressBook->contacts[index[i]].name,addressBook->contacts[index[i]].phone,addressBook->contacts[index[i]].email);
                }
                if(namecount==1)                      // Return immediately if only one contact is found
                {
                   printf("only one contact is present with %s name\n",ch);
                   return namecount;
                }
                int selectedcontact;                  //stores users selected contact
                printf("select the contact in the above list based on serial no :");  
                scanf("%d",&selectedcontact);
                if(selectedcontact>namecount ||selectedcontact<1)   //validate the users selection
                {
                printf("Invalid selection\n");
                return 0;
                }
                return selectedcontact;               
            }
// selecting one contact based on the phone number
int Selected_byphone_contact(int index[],AddressBook *addressBook)
{                 
                char ch[200];                         //stores the phone number entered by the user
                printf("Enter the phone no :");
                scanf(" %s",ch);
                int phonecount=0;                     // count matching contacts
                for(int i=0;i<addressBook->contactCount;i++)
                {
                    if(strstr(addressBook->contacts[i].phone,ch)!=NULL)
                    {
                    
                        index[phonecount]=i;         // matching contacts stored in index array
                        phonecount++;
                    }  
                }
                if(phonecount==0)                   //no matching contacts found
                {
                printf("searched phone no does not exist in the records\n");
                return 0;
                }
                printf("-----------------------------------------------------------------------\n");
                printf("%-7s %-25s %-15s %-30s\n", "S.NO", "NAME", "PHONE", "EMAIL");
                printf("-----------------------------------------------------------------------\n");
                for(int i=0;i<phonecount;i++)         // display matching contacts
                {
                printf("%-7d %-25s %-15s %-30s\n",i+1,addressBook->contacts[index[i]].name,addressBook->contacts[index[i]].phone,addressBook->contacts[index[i]].email);
                }
                if(phonecount==1)  
                {  
                  printf("only one contact is present with %s phone number\n",ch);                                 // Return immediately if only one contact is found
                  return phonecount;
                }
                printf("select the contact in above list based on serial no :");
                int selectedcontact;                                     //stores users selected contact
                scanf("%d",&selectedcontact);
                if(selectedcontact>phonecount ||selectedcontact<1)        //validate the users selection
                {
                printf("Invalid selection\n");
                return 0;
                }
                return selectedcontact;
}
// selecting one contact based on the email
int Selected_byemail_contact(int index[],AddressBook *addressBook)
{ 
                  char ch[200];                           //stores the email entered by the user
                  printf("enter the eamil :\n");
                  scanf(" %s",ch);
                  int emailcount=0;                       // count matching contacts
                for(int i=0;i<addressBook->contactCount;i++)
                {
                    if(strstr(addressBook->contacts[i].email,ch)!=NULL)
                    {                    
                        index[emailcount]=i;                         // matching contacts stored in index array
                        emailcount++;
                    }   
                }
                if(emailcount==0)                              //no matching contacts found
                {
                printf("searched email does not exist in the records\n");
                return 0;
                }
                printf("-----------------------------------------------------------------------\n");
                printf("%-7s %-25s %-15s %-30s\n", "S.NO", "NAME", "PHONE", "EMAIL");
                printf("-----------------------------------------------------------------------\n");
                for(int i=0;i<emailcount;i++)                   // display matching contacts
                {
                printf("%-7d %-25s %-15s %-30s\n",i+1,addressBook->contacts[index[i]].name,addressBook->contacts[index[i]].phone,addressBook->contacts[index[i]].email);
                }
                if(emailcount==1) 
                {                                         // Return immediately if only one contact is found
                    printf("only one contact is present with %s gmail\n",ch);
                    return emailcount;
                }
                printf("select the contact in the above list based on serial no :");
                int selectedcontact;                                         //stores users selected contact
                scanf("%d",&selectedcontact);
                if(selectedcontact>emailcount ||selectedcontact<1)          //validate the users selection
                {
                printf("Invalid selection\n");
                return 0;
                }
                return selectedcontact;
}