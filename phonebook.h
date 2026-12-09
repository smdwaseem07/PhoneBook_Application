#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct contact
{
    char name[50];
    char number[10][20];
    int count;
    char email[100];
    char address[100];
    struct contact *next;
} CONTACT;
void create(CONTACT **);
void print(CONTACT *);
void delete(CONTACT **);
void find(CONTACT *);
void edit(CONTACT *);
void save(CONTACT *);
void syncfile(CONTACT **);
