#include <stdio.h>
#include "file.h"
// saveing contacts from addressbook to the file
void saveContactsToFile(AddressBook *addressBook)
 {
    FILE *fptr; // declearing file pointer
    if((fptr=fopen("contact.csv","w"))==NULL)  //opening file pointer in writing mode and checking file presence
    {
        fprintf(stderr,"File not found\n");  
        return;
    }
    for(int i=0;i<addressBook->contactCount;i++)  //writing contacts one by one in file from the addressbook
    {
        fprintf(fptr,"%s,%s,%s\n",addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);
    }
    fclose(fptr);            //closing file 
    for(int i=0;i<=100;i++)
    {
       printf("Saving");
       for(int dash=0;dash<i;dash++)        //printing multiple dashes
       printf("-");
    for(int space=0;space<100-i;space++)    //printfing multiple spaces
      printf(" ");
    printf("%d%%\r",i);               
    fflush(stdout);
    for(int wait=0XFFFFFF;wait--;);   //to show dealy


     }
}
// loading contacts from file into addressbook
void loadContactsFromFile(AddressBook *addressBook) 
{
    FILE *fptr;                         //declearing file pointer
    if((fptr=fopen("contact.csv","r"))==NULL) //opening file pointer in read mode and checking file presence
    {
        fprintf(stderr,"file not found\n");
        return;
    }            // loading contacts into addressbook from file
    while((fscanf(fptr,"%[^,],%[^,],%[^\n]\n",addressBook->contacts[addressBook->contactCount].name,addressBook->contacts[addressBook->contactCount].phone,addressBook->contacts[addressBook->contactCount].email))==3)
    addressBook->contactCount++;
  
    fclose(fptr);  // closing file

    
}
