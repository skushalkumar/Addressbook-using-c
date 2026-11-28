#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "contact.h"
#include "file.h"
#include "populate.h"
#include<stdio_ext.h>






void selectededitcontact(AddressBook *addressBook,int index[],int selectedcontact)
{
               int editparameter,ch;   // Stores the user's choice
               

           do{              // display edit parmeter menu
                     printf("\n==============select editing parameter==============\n");
                     printf("1. are you want edit name\n");
                     printf("2. are you want edit phone number\n");
                     printf("3. are you want edit email\n");
                     printf("4. exit from editing parameter and save changes\n");
                     printf("=====================================================\n");
                     printf("Enter your choice: \n");
                     if(scanf("%d",&editparameter)!=1)
                     {
                         printf("Invalid choice\nselect proper editing parameter\n");
                         __fpurge(stdin);
                         continue;
                    }
                     int valid=0;                  // Read the user's edit parameter choice
                     switch(editparameter)
                        { 
                            case 1:
                            printf("editing name\n");
                            char newname[200];
                            printf("Current name :%s\n",addressBook->contacts[index[selectedcontact]].name); //dispaly selected contatct name
                            printf("enter the name as your wish :");
                            do{
                                    getchar();
                                    scanf("%[^\n]",newname); 
                                    if(strcmp(newname,addressBook->contacts[index[selectedcontact]].name) == 0)    //check the privous name and new name are same
                                    {
                                        printf("name is unchanged.\n");
                                        break;
                                    }                                  //store new name

                                    if(validatename(newname))                                    // validate name 
                                    {
                                    strcpy(addressBook->contacts[index[selectedcontact]].name,newname);    //updating the new name
                                    printf("name sucessfully updated\n");
                                    valid=1;
                                    }
                                    else
                                    printf("name is not updated sucessfully\nenter the name agian:");
                            
                               } 
                            while(valid!=1);
                            break;

                            case 2:
                            printf("editing phone no \n");
                            getchar();
                            char newphone[200];
                            printf("Current phone no :%s\n",addressBook->contacts[index[selectedcontact]].phone);   //dispaly selected contatct phone number
                            printf("enter the phone no as your wish :");
                            do{
                                    getchar();
                                    scanf("%[^\n]",newphone);

                                    if(strcmp(newphone,addressBook->contacts[index[selectedcontact]].phone) == 0)    //check the privous number and new number are same
                                    {
                                        printf("Phone number is unchanged.\n");
                                        break;
                                    }
                                    else if(validatephone(addressBook,newphone))                           // validate phone number
                                    {
                                    strcpy(addressBook->contacts[index[selectedcontact]].phone,newphone);   //update nuw phone number
                                    printf("phon no sucessfully updated\n");
                                    valid=1;
                                    }
                                    else
                                    printf("phon no is not updated sucessfully\nenter the phone number agian:");
                                    
                              }while(valid!=1);
                            break;

                            case 3:
                            printf("editing email id \n");
                            char newemail[200];
                            printf("Current email :%s\n",addressBook->contacts[index[selectedcontact]].email);  //dispaly selected contatct email
                            printf("enter the eamil as your wish :");
                            do{
                                getchar();
                                scanf("%[^\n]",newemail);                                                          //store new email
                                if(strcmp(newemail,addressBook->contacts[index[selectedcontact]].email) == 0)  //check the privous emial and new email are same
                                {
                                    printf("email id is unchanged.\n");
                                    break;
                                }

                                if(validateemail(addressBook,newemail))                   // validating email
                                {
                                strcpy(addressBook->contacts[index[selectedcontact]].email,newemail);  //update new email
                                printf("email is sucessfully updated\n");
                                valid=1;
                                }
                                else
                                printf("email is not updated sucessfully\nenter the email :\n");
                            }while(valid!=1);
                            break;
                           
                           
                            case 4:
                            printf("Exiting from editing parameter and saved changes...\n");
                            saveContactsToFile(addressBook);
                            printf("\n");
                            break;
                            

                            default:
                            printf("enter valid choice to edit the parameter\n");
                            
                        

                        }
                    }while(editparameter!=4);  //exit from the editing parameter
                    
                }