//
// Created by Milena on 09.02.2026.
//

#ifndef TELEPHONE_BOOK_04_02_HEADER_H
#define TELEPHONE_BOOK_04_02_HEADER_H

/* Задание
Создайте приложение "Телефонная книга". Необходимо хранить данные об абоненте (ФИО, домашний телефон,
рабочий телефон, мобильный телефон, дополнительная информация о контакте) внутри соответствующего класса.
Наполните класс переменными-членами, функциями-членами, конструкторами, inline-функциями-членами,
используйте инициализаторы, реализуйте деструктор.
Обязательно необходимо выделять динамически память под ФИО. Предоставьте пользователю возможность
добавлять новых абонентов, удалять абонентов, искать абонентов по ФИО, показывать всех абонентов,
сохранять информацию в файл и загружать из файла. */

class Abonent {
private:
    char* name;
    char* lastName;
    char homeTelephone[15];
    char workTelephone[15];
    char mobileTelephone[15];
    char* dopInform;

public:
    Abonent();
    Abonent(const char* nm, const char* ln, const char* homeTel, const char* workTel, const char* mobileTel, const char* dopInfo);
    ~Abonent();

    void Output() const;
    void Input();

    const char* GetName() const;
    const char* GetLastName() const;
    const char* GetHomeTelephone() const;
    const char* GetWorkTelephone() const;
    const char* GetMobileTelephone() const;
    const char* GetDopInform() const;

    void SetName(const char* nm);
    void SetLastName(const char* ln);
    void SetHomeTelephone(const char* homeTel);
    void SetWorkTelephone(const char* workTel);
    void SetMobileTelephone(const char* mobileTel);
    void SetDopInform(const char* dopInfo);

    Abonent(const Abonent& other);
};


#endif //TELEPHONE_BOOK_04_02_HEADER_H