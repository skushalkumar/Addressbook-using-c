
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "contact.h"
#include "file.h"
#include "populate.h"





int validatename(const char *name)
  {

    if(name[0]==' ')  // Check whether the name starts with a space
    {
        printf("Name cannot start with a space.\n");
        return 0;
     }
     if(strlen(name)<4)   //Check minimum name length
     {
        printf("Name must contain at least 4 characters.\n");
        return 0;
            
     }
   
    for(int i=0;name[i]!='\0';i++) // validate every character in the name
    {
        if(!(isalpha(name[i])|| name[i]==' '))  //Allow only alphabets and space
        {
            printf("Name must contain only alphabets\n");
            return 0;
        }
        if(name[i]==' '&&name[i+1]==' ') // check two consecutive spaces
        {
            printf("Name does not accept two spaces\n");
            return 0;
        }
        
    }
    return 1;
}
    
int validatephone(AddressBook *addressBook,const char *phone)
    {
        
        for(int i=0;phone[i]!='\0';i++)   //Validate every character in phone number
        {
            if(phone[i]==' ')  //Reject space
            {
                printf("Spaces are not allowed in the phone number.\n");
                return 0;
            }
            if(!(isdigit(phone[i])))   //Allow only digis
            {
                printf("phone number must contain only digits\n");
                return 0;
            }  
           
           
        }
        if(!(strlen(phone)==10))  //check exact phone number length
        {
            printf("Phone number must contain exactly 10 digits.\n");
            return 0;
        }
       
        if(!(*phone>='6'&&*phone<='9'))  // check phone number starts between 6 and 9
        {
            printf("The first digit must be between 6 and 9\n");
            return 0;
        }
        
        // check uniqueness of the phone number
        for(int i=0;i<addressBook->contactCount;i++)
        {
                if(strcmp(addressBook->contacts[i].phone,phone)==0)
                {
                    printf("Phone number must be unique\n");
                    return 0;
                }
               
        }
         return 1;
    }
int validateemail(AddressBook *addressBook,const char *email)
  {
       int at_count=0,dot_count=0,at_position=-1,dot_position=-1,i;
       // count @ and . symbols and store their positions
       for(i=0;email[i]!='\0';i++)
       {
            if(email[i]=='@')
            {
                at_count++;            
                at_position=i;
            }
            else if(email[i]=='.')
            {
                dot_count++;
                dot_position=i;
            }
        }
    if(at_count<=0)  // validate the number of @ symbols
    {
        printf("Missing @ symbol in your email id\n");
        return 0;
    }
    else if(at_count>1)
    {
        printf("Email id must contain only one @ symbol\n");
        return 0;
    }
    else if(dot_count<=0)  //  validate the no of number of . symbols
    {
        printf("Missing dot (.) symbol in your email id\n");
        return 0;
    }
    else if(dot_count>1)
    {
        printf("Email id must contain only one dot (.) symbol\n");
        return 0;
    }
    
                          
    for(i=0;email[i];i++)   // validate every character of the phone number
    {   
        if(email[i]==' ')  // reject spaces
        {
            printf("Spaces are not allowed in the email address.\n");
            return 0;
        }
        if(!(islower(email[i])||isdigit(email[i])||email[i]=='.'||email[i]=='@'))  //Allow only lower case letters and @ and . symbols
        {
            printf("Email can contain lowercase letters, digits, '@' and '.'\n");
            return 0;
        }
    }
    
    if(at_position>dot_position)  // Ensure '.' appears after '@'
    {
        printf("Dot (.) must come after the '@' symbol.\n");
        return 0;
    }
    if(dot_position==(at_position+1))   // ensures at least one character between @ and . symbol
    
    {
        printf("There must be at least one character between '@' and '.'(dot).\n");
        return 0;

    }
    if((i-dot_position)<3)  // checks domain length
    {
        printf("Invalid email: incomplete domain. Email must end with '.com'. or '.in'.\n");
        return 0;
    }
     if(strcmp(email+dot_position,".com")!=0&&strcmp(email+dot_position,".in")!=0)  // allow only .com and .in domains
    {
        printf("Invalid email: email must end with '.com' or '.in'.\n");
        return 0;
    }
    
   
    
    if(at_position==0)  // username must exists before @
    {
    printf("Email must contain a username before '@'.\n");
    return 0;
    }
     for(int i=0;i<addressBook->contactCount;i++)  // checks uniqueness of the email
        {
                if(strcmp(addressBook->contacts[i].email,email)==0)
                {
                    printf("Email address must be unique\n");
                    return 0;
                }
               
        }
    
    return 1;

}