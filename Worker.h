#ifndef WORKER_H
#define WORKER_H

#include <iostream>
#include <string>

using namespace std;

class WORKER {
private:
    string surnameInitials;
    string position;
    double salary;
    int employmentYear;

public:

    // Конструктор по умолчанию
    WORKER();

    // Конструктор с параметрами
    WORKER(string surnameInitials,
           string position,
           double salary,
           int employmentYear);

    // Деструктор
    ~WORKER();

    // Метод изменения данных
    void setData(string surnameInitials,
                 string position,
                 double salary,
                 int employmentYear);

    // Метод отображения данных
    void showData() const;

    // Метод вычисления стажа
    int getExperience(int currentYear) const;
};

#endif