#ifndef CONTACT_H
#define CONTACT_H

#define MAX_CONTACTS 100

typedef struct {
    char name[50];
    char phone[20];
    char email[50];
} Contact;

typedef struct {
    Contact contacts[MAX_CONTACTS];
    int contactCount;
} AddressBook;

void createContact(AddressBook *addressBook);
int  validatename(const char *name);
int  validatephone(AddressBook *addressBook,const char *phone);
int  validateemail(AddressBook *addressBook,const char *email);
void searchContact(AddressBook *addressBook);
void editContact(AddressBook *addressBook);
void selectededitcontact(AddressBook *addressBook,int *index,int selectedcontact);
void deleteContact(AddressBook *addressBook);
void deleteSelectedContact(AddressBook *addressBook,int index[],int contactindex);
void listContacts(AddressBook *addressBook, int sortCriteria);
void initialize(AddressBook *addressBook);
void saveContactsToFile(AddressBook *AddressBook);
int Selected_byname_contact(int index[],AddressBook *addressBook);
int Selected_byphone_contact(int index[],AddressBook *addressBook);
int Selected_byemail_contact(int index[],AddressBook *addressBook);

#endif
