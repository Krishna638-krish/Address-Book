#ifndef CONTACT_H
#define CONTACT_H
#include <stdio.h>

// Structures for the Fields
struct Contact
{
    char Name[20];
    char Mobile_number[11];
    char Mail_ID[20];
};
/*
// Structures foe the Contact deatils
struct AddressBook
{
    // Array of structures for the Fields sturucture
    struct Contacts contact_details[100];
    // To keep the track no of contact count
    int contact_count;
};*/
/* Function declarations */

void create_contact(struct Contact *,int *);
void list_contact(struct Contact *,int *);
void search_Name(struct Contact *,int *);
void search_Mobile_Number(struct Contact *,int *);
void search_Mail_ID(struct Contact *,int *);
void edit_Name(struct Contact *,int *);
void edit_Number(struct Contact *,int *);
void edit_Mail(struct Contact *,int *);
void delete_Name(struct Contact *,int *);
void delete_Number(struct Contact *,int *);
void delete_Mail(struct Contact *,int *);
void save_contact(struct Contact *,int *);
void load_contact(struct Contact *,int *);
#endif
// CONTACT_H
// CONTACT_H