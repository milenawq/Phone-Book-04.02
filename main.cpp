#include <iostream>
#include "PhoneBook.h"
#include "Abonent.h"
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.
    auto lang = "C++";

    PhoneBook pb;

    pb.LoadFromFile("phonebook.dat");

    cout << "Телефонна книга після завантаження: \n";
    pb.PrintAll();

    cout << "\n Додати нового абонента: \n";
    pb.AddAbonent();
    cout << "\n Додати нового абонента: \n";
    pb.AddAbonent();

    cout << "\n Телефонна книга після додавання: \n";
    pb.PrintAll();

    cout << "\n Видалення абонента: \n";
    int delIndex;
    cout << "Введіть індекс абонента для видалення : ";
    cin >> delIndex;
    cin.ignore();
    pb.DeleteAbonent(delIndex - 1);
    cout << "Телефонна книга після видалення:\n";
    pb.PrintAll();

    cout << "\n Пошук абонента за прізвищем: \n";
    char lastName[20];
    cout << "Введіть прізвище для пошуку: ";
    cin.getline(lastName, 20);
    int index = pb.SearchByLastName(lastName);
    if (index != -1) {
        cout << "Знайдено абонента: ";
        pb.PrintAbonent(index);;
    } else {
        cout << "Абонент не знайдений! \n";
    }

    pb.SaveToFile("phonebook.dat");

    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}