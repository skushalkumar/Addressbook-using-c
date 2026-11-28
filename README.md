# 📒 Address Book Management System in C

## 📌 Project Overview

The **Address Book Management System** is a menu-driven console application developed using the C programming language. It allows users to manage contact information efficiently by performing operations such as creating, searching, editing, deleting, and managing contact records.

The application stores contact details such as name, phone number, and email address. It also implements input validation to maintain data consistency and prevent duplicate phone numbers and email addresses.

## ✨ Key Features

- ➕ **Create Contact:** Add new contacts with name, phone number, and email address.
- 🔍 **Search Contact:** Search for contacts using name, phone number, or email address.
- ✏️ **Edit Contact:** Modify existing contact details by selecting a contact.
- 🗑️ **Delete Contact:** Delete selected contacts after confirmation.
- 📋 **List Contacts:** View stored contact information.
- ✅ **Input Validation:** Validate names, phone numbers, and email addresses.
- 🚫 **Duplicate Prevention:** Prevent duplicate phone numbers and email addresses.
- 💾 **File Handling:** Store and retrieve contact information using file operations.

## 🛠️ Technologies & Concepts Used

- 💻 Programming Language: C
- ⚙️ Compiler: GCC
- 🧩 Structures
- 👉 Pointers
- 🔤 Strings and String Handling
- 📂 File Handling
- 🔄 Functions and Modular Programming
- 🛡️ Input Validation
- 📑 Header Files

## 📱 Contact Validation

**Name Validation**
- Allows alphabetic characters and spaces.
- Checks minimum name length.
- Prevents leading and consecutive spaces.

**Phone Number Validation**
- Accepts exactly 10 digits.
- Allows numbers starting from 6 to 9.
- Rejects spaces and non-numeric characters.
- Prevents duplicate phone numbers.

**Email Validation**
- Checks for valid `@` and `.` symbols.
- Allows lowercase letters and digits.
- Accepts `.com` and `.in` domains.
- Prevents duplicate email addresses.

## 🎯 Learning Outcomes

- Developed practical knowledge of C programming.
- Gained experience in structures and pointers.
- Improved understanding of file handling.
- Practiced modular programming using multiple source and header files.
- Strengthened problem-solving and logical thinking skills.
- Implemented input validation and duplicate checking.

## 🚀 Project Objective

The objective of this project is to apply fundamental C programming concepts to develop a practical contact management application with organized data handling and validation.

## 👨‍💻 Author

**S Kushal Kumar**

## 📁 Project Structure

```text
Address-Book-Management-System/
│
├── main.c
├── contact.c
├── contact.h
├── createcontact.c
├── contactvalidation.c
├── searchcontact.c
├── file.c
├── file.h
├── listcontacts.c
├── populate.c
├── populate.h
├── contact.csv
├── README.md
└── Makefile
```
