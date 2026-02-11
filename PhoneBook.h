//
// Created by Milena on 09.02.2026.
//

#ifndef TELEPHONE_BOOK_04_02_PHONEBOOK_H
#define TELEPHONE_BOOK_04_02_PHONEBOOK_H

#include "Abonent.h"

class PhoneBook {
private:
    Abonent* book;
    int size;
public:
    PhoneBook();
    ~PhoneBook();
    void AddAbonent();
    void DeleteAbonent(int index);
    int SearchByLastName(const char* lastName);
    void PrintAll();
    void PrintAbonent(int index);

    void SaveToFile(const char* filename);
    void LoadFromFile(const char* filename);
};



#endif //TELEPHONE_BOOK_04_02_PHONEBOOK_H