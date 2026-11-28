#ifndef FILE_H
#define FILE_H

#include "contact.h"

void saveContactsToFile(AddressBook *addressBook); //Save all contacts from the address book to a file
void loadContactsFromFile(AddressBook *addressBook);  // load the contacts from file into the  addressbook

#endif
