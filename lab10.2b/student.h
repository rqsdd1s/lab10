// student.h
// Модуль student: типи даних програми – перелік спеціальностей,
// структура Student і масив назв спеціальностей.

#ifndef STUDENT_H
#define STUDENT_H

#include <string>

using namespace std;

// спеціальності – перелік
enum Specialty { COMPUTER_SCIENCE,        // Комп'ютерні науки
                 INFORMATICS,             // Інформатика
                 MATH_ECONOMICS,          // Математика та економіка
                 PHYSICS_INFORMATICS,     // Фізика та інформатика
                 LABOR_TRAINING };        // Трудове навчання

// назви спеціальностей для виводу: індекс масиву = значення переліку
// (сам масив визначений у student.cpp)
extern const string specialtyStr[];

struct Student
{
    string    surname;                    // прізвище
    int       course;                     // курс
    Specialty specialty;                  // спеціальність
    int       physics;                    // оцінка з фізики
    int       math;                       // оцінка з математики
    union                                 // третя оцінка – одне з трьох полів,
    {                                     // всі вони займають ту саму пам'ять
        int programming;                  // «Комп'ютерні науки»
        int numMethods;                   // «Інформатика»
        int pedagogy;                     // всі інші спеціальності
    };
};

#endif
