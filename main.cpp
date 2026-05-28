#include <iostream>
#include <list>
#include <limits>
#include "Worker.h"

using namespace std;

int main() {

    list<WORKER> workers;

    int count;

    cout << "===================================" << endl;
    cout << "Система учета сотрудников Evercode Lab" << endl;
    cout << "===================================" << endl;

    cout << "Введите количество сотрудников: ";
    cin >> count;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (int i = 0; i < count; i++) {

        string surnameInitials;
        string position;
        double salary;
        int employmentYear;

        cout << endl;
        cout << "Сотрудник №" << i + 1 << endl;

        cout << "Введите фамилию и инициалы: ";
        getline(cin, surnameInitials);

        cout << "Введите должность: ";
        getline(cin, position);

        cout << "Введите зарплату: ";
        cin >> salary;

        cout << "Введите год поступления на работу: ";
        cin >> employmentYear;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        WORKER worker(
            surnameInitials,
            position,
            salary,
            employmentYear
        );

        workers.push_back(worker);
    }

    int minExperience;

    cout << endl;
    cout << "Введите минимальный стаж работы: ";
    cin >> minExperience;

    int currentYear = 2025;

    bool found = false;

    cout << endl;
    cout << "Сотрудники со стажем больше "
         << minExperience << " лет:" << endl;

    cout << "-----------------------------------" << endl;

    for (const WORKER& worker : workers) {

        if (worker.getExperience(currentYear) > minExperience) {

            worker.showData();

            cout << "Стаж работы: "
                 << worker.getExperience(currentYear)
                 << " лет" << endl;

            cout << "-----------------------------------" << endl;

            found = true;
        }
    }

    if (!found) {
        cout << "Сотрудников с указанным стажем не найдено."
             << endl;
    }

    return 0;
}       