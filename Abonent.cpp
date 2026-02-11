//
// Created by Milena on 09.02.2026.
//

#include "Abonent.h"
#include <iostream>
#include <cstring>
using namespace std;

Abonent::Abonent()
    : name(nullptr), lastName(nullptr), dopInform(nullptr)
{
    homeTelephone[0] = '\0';
    workTelephone[0] = '\0';
    mobileTelephone[0] = '\0';
}

Abonent::Abonent(const char* nm, const char* ln, const char* homeTel, const char* workTel, const char* mobileTel, const char* dopInfo) : name(nullptr), lastName(nullptr), dopInform(nullptr) {
    this->name = new char[strlen(nm) + 1];
    strcpy(this->name, nm);

    this->lastName = new char[strlen(ln) + 1];
    strcpy(this->lastName, ln);

    strcpy(homeTelephone, homeTel);
    strcpy(workTelephone, workTel);
    strcpy(mobileTelephone, mobileTel);

    dopInform = new char[strlen(dopInfo) + 1];
    strcpy(dopInform, dopInfo);
}

Abonent::~Abonent() {
    delete[] name;
    delete[] lastName;
    delete[] dopInform;
}

void Abonent::Output() const {
    cout << "Ім'я: " << name << endl;
    cout << "Прізвище: " << lastName << endl;
    cout << "Домашній телефон: " << homeTelephone << endl;
    cout << "Робочий телефон: " << workTelephone << endl;
    cout << "Мобільний телефон: " << mobileTelephone << endl;
    cout << "Додаткова інформація: " << dopInform << endl;
}

void Abonent::Input() {
    char temp[200];
    cout << "Введіть імʼя: ";
    cin.getline(temp, 200);
    SetName(temp);

    cout << "Введіть прізвище: ";
    cin.getline(temp, 200);
    SetLastName(temp);

    cout << "Введіть домашній телефон: ";
    cin.getline(temp, 15);
    SetHomeTelephone(temp);

    cout << "Введіть робочий телефон: ";
    cin.getline(temp, 15);
    SetWorkTelephone(temp);

    cout << "Введіть мобільний телефон: ";
    cin.getline(temp, 15);
    SetMobileTelephone(temp);

    cout << "Введіть додаткову інформацію: ";
    cin.getline(temp, 200);
    SetDopInform(temp);

}

const char* Abonent::GetName() const {
    return name;
}

const char* Abonent::GetLastName() const {
    return lastName;
}

const char* Abonent::GetHomeTelephone() const {
    return homeTelephone;
}

const char* Abonent::GetWorkTelephone() const {
    return workTelephone;
}

const char* Abonent::GetMobileTelephone() const {
    return mobileTelephone;
}

const char* Abonent::GetDopInform() const {
    return dopInform;
}

void Abonent::SetName(const char* nm) {
    if (strlen(nm) >= 20)
        return;
    if (name)
        delete[] name;
    name = new char[strlen(nm) + 1];
    strcpy(name, nm);
}

void Abonent::SetLastName(const char* ln) {
    if (strlen(ln) >= 20)
        return;
    if (lastName)
        delete[] lastName;
    lastName = new char[strlen(ln) + 1];
    strcpy(lastName, ln);
}

void Abonent::SetHomeTelephone(const char* homeTel) {
    if (strlen(homeTel) >= 15)
        return;
    strcpy(homeTelephone, homeTel);
}

void Abonent::SetWorkTelephone(const char* workTel) {
    if (strlen(workTel) >= 15)
        return;
    strcpy(workTelephone, workTel);
}

void Abonent::SetMobileTelephone(const char* mobileTel)
{
    if (strlen(mobileTel) >= 15)
        return;
    strcpy(mobileTelephone, mobileTel);
}

void Abonent::SetDopInform(const char* dopInfo)
{
    if (strlen(dopInfo) >= 200)
        return;
    delete[] dopInform;
    dopInform = new char[strlen(dopInfo) + 1];
    strcpy(dopInform, dopInfo);
}

Abonent::Abonent(const Abonent& other) {
    if (other.name) {
        name = new char[strlen(other.name)+1];
        strcpy(name, other.name);
    } else name = nullptr;

    if (other.lastName) {
        lastName = new char[strlen(other.lastName)+1];
        strcpy(lastName, other.lastName);
    } else lastName = nullptr;

    if (other.dopInform) {
        dopInform = new char[strlen(other.dopInform)+1];
        strcpy(dopInform, other.dopInform);
    } else dopInform = nullptr;

    strcpy(homeTelephone, other.homeTelephone);
    strcpy(workTelephone, other.workTelephone);
    strcpy(mobileTelephone, other.mobileTelephone);
}
