// io.cpp
// Модуль io: введення даних з клавіатури і вивід таблиці.

#include <iostream>
#include <iomanip>
#include <string>
#include "io.h"

using namespace std;

// Введення даних про N студентів з клавіатури.
void Create(Student* s, const int N)
{
    int specialty;
    for (int i = 0; i < N; i++)
    {
        cout << "Student # " << i + 1 << ":" << endl;
        cout << "   surname: "; cin >> s[i].surname;
        cout << "   course : "; cin >> s[i].course;
        cout << "   specialty (0 - Computer Science, 1 - Informatics," << endl
             << "              2 - Math & Economics, 3 - Physics & Informatics,"
             << endl
             << "              4 - Labor Training): ";
        cin >> specialty;
        s[i].specialty = (Specialty)specialty;   // int -> перелік

        cout << "   physics mark    : "; cin >> s[i].physics;
        cout << "   math mark       : "; cin >> s[i].math;
        cout << "   informatics mark: "; cin >> s[i].informatics;
        cout << endl;
    }
}

// Вивід масиву у вигляді таблиці з 7 клітинок у рядку.
void Print(Student* s, const int N)
{
    cout << endl << setw(51) << right << "List of students" << endl;
    cout << string(86, '=') << endl;
    cout << "| "  << setw(3)  << right << "No"
         << " | " << setw(12) << left  << "Surname"
         << " | " << "Course"
         << " | " << setw(21) << left  << "Specialty"
         << " | " << "Physics"
         << " | " << "Math"
         << " | " << "Informatics" << " |" << endl;
    cout << string(86, '-') << endl;

    for (int i = 0; i < N; i++)
    {
        cout << "| "  << setw(3)  << right << i + 1
             << " | " << setw(12) << left  << s[i].surname
             << " | " << setw(6)  << right << s[i].course
             << " | " << setw(21) << left  << specialtyStr[s[i].specialty]
             << " | " << setw(7)  << right << s[i].physics
             << " | " << setw(4)  << right << s[i].math
             << " | " << setw(11) << right << s[i].informatics
             << " |" << endl;
    }
    cout << string(86, '=') << endl << endl;
}
