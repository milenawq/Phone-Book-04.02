//
// Created by Milena on 09.02.2026.
//

#include "PhoneBook.h"
#include <iostream>
using namespace std;

PhoneBook::PhoneBook() {
    book = nullptr;
    size = 0;
}

PhoneBook::~PhoneBook() {
    delete[] book;
}

void PhoneBook::AddAbonent() {
    Abonent* temp = new Abonent[size + 1];
    for (int i = 0; i < size; i++) {
        temp[i] = book[i];
    }

    temp[size].Input();
    delete[] book;
    book = temp;
    size++;

}

void PhoneBook::DeleteAbonent(int index) {
    if (book == nullptr || index < 0 || index >= size)
        return;

    if (size == 1) {
        delete[] book;
        book = nullptr;
        size = 0;
        return;
    }

    Abonent* temp = new Abonent[size - 1];

    int j = 0;
    for (int i = 0; i < size; i++) {
        if (i != index) {
            temp[j] = book[i];
            j++;
        }
    }

    delete[] book;
    book = temp;
    size--;

}

int PhoneBook::SearchByLastName(const char* lastName) {
    if (book == nullptr || lastName == nullptr)
        return -1;

    for (int i = 0; i < size; i++) {
        if (strcmp(book[i].GetLastName(), lastName) == 0)
            return i;
    }

    return -1;
}

void PhoneBook::PrintAll() {
    if (book == nullptr || size == 0) {
        cout << "Телефонна книга пуста!\n";
        return;
    }

    for (int i = 0; i < size; i++) {
        book[i].Output();
        cout << endl;
    }
}

void PhoneBook::PrintAbonent(int index) {
    if (book == nullptr || index < 0 || index >= size) {
        cout << "Абонент не знайдений! \n";
        return;
    }
    book[index].Output();
}

void PhoneBook::SaveToFile(const char* filename) {
    FILE* f = nullptr;
    f = fopen(filename, "wb");

    if (f == nullptr || book == nullptr || size == 0)
        return;

    int len;

    for (int i = 0; i < size; i++) {
        len = strlen(book[i].GetLastName()) + 1;
        fwrite(&len, sizeof(int), 1, f);
        fwrite(book[i].GetLastName(), sizeof(char), len, f);

        len = strlen(book[i].GetName()) + 1;
        fwrite(&len, sizeof(int), 1, f);
        fwrite(book[i].GetName(), sizeof(char), len, f);

        len = strlen(book[i].GetDopInform()) + 1;
        fwrite(&len, sizeof(int), 1, f);
        fwrite(book[i].GetDopInform(), sizeof(char), len, f);

        fwrite(book[i].GetHomeTelephone(), sizeof(char), 15, f);
        fwrite(book[i].GetMobileTelephone(), sizeof(char), 15, f);
        fwrite(book[i].GetWorkTelephone(), sizeof(char), 15, f);
    }
    fclose(f);
}

void PhoneBook::LoadFromFile(const char* filename) {
    FILE* f = nullptr;
    f = fopen(filename, "rb");

    if (f == nullptr)
        return;

    if (book != nullptr) {
        delete[] book;
        book = nullptr;
        size = 0;
    }

    int len;
    char homeTelephone[15], mobileTelephone[15], workTelephone[15];

    while (fread(&len, sizeof(int), 1, f) == 1) {
        char* lastName = new char[len];
        fread(lastName, sizeof(char), len, f);

        fread(&len, sizeof(int), 1, f);
        char* name = new char[len];
        fread(name, sizeof(char), len, f);

        fread(&len, sizeof(int), 1, f);
        char* dopInform = new char[len];
        fread(dopInform, sizeof(char), len, f);

        fread(homeTelephone, sizeof(char), 15, f);
        fread(mobileTelephone, sizeof(char), 15, f);
        fread(workTelephone, sizeof(char), 15, f);

        Abonent temp;
        temp.SetLastName(lastName);
        temp.SetName(name);
        temp.SetDopInform(dopInform);
        temp.SetHomeTelephone(homeTelephone);
        temp.SetMobileTelephone(mobileTelephone);
        temp.SetWorkTelephone(workTelephone);

        Abonent* tempArr = new Abonent[size + 1];
        for (int i = 0; i < size; i++)
            tempArr[i] = book[i];
        tempArr[size] = temp;
        delete[] book;
        book = tempArr;
        size++;

        delete[] lastName;
        delete[] name;
        delete[] dopInform;
    }
    fclose(f);
}

