#include "Worker.h"

WORKER::WORKER() {
    surnameInitials = "Не указано";
    position = "Не указано";
    salary = 0;
    employmentYear = 0;
}

WORKER::WORKER(string surnameInitials,
               string position,
               double salary,
               int employmentYear) {

    this->surnameInitials = surnameInitials;
    this->position = position;
    this->salary = salary;
    this->employmentYear = employmentYear;
}

WORKER::~WORKER() {
}

void WORKER::setData(string surnameInitials,
                     string position,
                     double salary,
                     int employmentYear) {

    this->surnameInitials = surnameInitials;
    this->position = position;
    this->salary = salary;
    this->employmentYear = employmentYear;
}

void WORKER::showData() const {

    cout << "Фамилия и инициалы: "
         << surnameInitials << endl;

    cout << "Должность: "
         << position << endl;

    cout << "Зарплата: "
         << salary << endl;

    cout << "Год поступления на работу: "
         << employmentYear << endl;
}

int WORKER::getExperience(int currentYear) const {
    return currentYear - employmentYear;
}