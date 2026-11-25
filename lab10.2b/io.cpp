// io.cpp
// Модуль io: введення даних з контролем помилок і вивід таблиць.

#include <iostream>
#include <iomanip>
#include <string>
#include <cstdlib>                         // exit()
#include "io.h"

using namespace std;

// Введення цілого числа з контролем помилок: повторює запит, доки
// користувач не введе ціле число з діапазону [min; max].
int InputInt(const string prompt, const int min, const int max)
{
    int x;
    while (true)
    {
        cout << prompt;
        cin >> x;
        if (cin.eof())                    // кінець введення (Ctrl+Z) –
            exit(1);                      // вводити більше нічого, вихід
        if (cin.fail())                   // введено не число
        {
            cin.clear();                  // скидаємо стан помилки потоку
            cin.ignore(1000, '\n');       // викидаємо неправильне введення
            cout << "   Error: enter an integer number" << endl;
        }
        else if (x < min || x > max)      // число поза діапазоном
        {
            cin.ignore(1000, '\n');
            cout << "   Error: value must be from " << min
                 << " to " << max << endl;
        }
        else
        {
            cin.ignore(1000, '\n');       // викидаємо залишок рядка
            return x;
        }
    }
}

// Введення спеціальності (номер 0..4 перетворюється на перелік).
Specialty InputSpecialty()
{
    cout << "   specialty (0 - Computer Science, 1 - Informatics," << endl
         << "              2 - Math & Economics, 3 - Physics & Informatics,"
         << endl
         << "              4 - Labor Training)" << endl;
    return (Specialty)InputInt("   specialty: ", 0, 4);
}

// Введення даних про N студентів з клавіатури.
void Create(Student* s, const int N)
{
    for (int i = 0; i < N; i++)
    {
        cout << "Student # " << i + 1 << ":" << endl;
        cout << "   surname: "; cin >> s[i].surname;
        s[i].course    = InputInt("   course : ", 1, 6);
        s[i].specialty = InputSpecialty();
        s[i].physics   = InputInt("   physics mark: ", 1, 5);
        s[i].math      = InputInt("   math mark   : ", 1, 5);

        switch (s[i].specialty)           // яке поле об'єднання заповнювати
        {
        case COMPUTER_SCIENCE:
            s[i].programming = InputInt("   programming mark: ", 1, 5);
            break;
        case INFORMATICS:
            s[i].numMethods = InputInt("   numerical methods mark: ", 1, 5);
            break;
        default:                          // всі інші спеціальності
            s[i].pedagogy = InputInt("   pedagogy mark: ", 1, 5);
            break;
        }
        cout << endl;
    }
}

// Заголовок і шапка таблиці.
void PrintHeader(const string title)
{
    cout << endl << setw(60) << right << title << endl;
    cout << string(111, '=') << endl;
    cout << "| "  << setw(3)  << right << "No"
         << " | " << setw(12) << left  << "Surname"
         << " | " << "Course"
         << " | " << setw(21) << left  << "Specialty"
         << " | " << "Physics"
         << " | " << "Math"
         << " | " << "Programming"
         << " | " << "Num.methods"
         << " | " << "Pedagogy" << " |" << endl;
    cout << string(111, '-') << endl;
}

// Один рядок таблиці (9 клітинок) для студента st з номером no.
void PrintRow(const Student& st, const int no)
{
    cout << "| "  << setw(3)  << right << no
         << " | " << setw(12) << left  << st.surname
         << " | " << setw(6)  << right << st.course
         << " | " << setw(21) << left  << specialtyStr[st.specialty]
         << " | " << setw(7)  << right << st.physics
         << " | " << setw(4)  << right << st.math;

    // з трьох останніх клітинок заповнена лише одна
    switch (st.specialty)
    {
    case COMPUTER_SCIENCE:
        cout << " | " << setw(11) << st.programming
             << " | " << setw(11) << " "
             << " | " << setw(8)  << " " << " |" << endl;
        break;
    case INFORMATICS:
        cout << " | " << setw(11) << " "
             << " | " << setw(11) << st.numMethods
             << " | " << setw(8)  << " " << " |" << endl;
        break;
    default:                              // всі інші спеціальності
        cout << " | " << setw(11) << " "
             << " | " << setw(11) << " "
             << " | " << setw(8)  << st.pedagogy << " |" << endl;
        break;
    }
}

// Вивід масиву у вигляді таблиці – в тому порядку, в якому елементи
// розташовані в пам'яті.
void Print(Student* s, const int N)
{
    PrintHeader("List of students");
    for (int i = 0; i < N; i++)
        PrintRow(s[i], i + 1);
    cout << string(111, '=') << endl;
}

// Вивід масиву в порядку, заданому індексним масивом: s[I[i]].
void PrintIndexSorted(Student* s, int* I, const int N)
{
    PrintHeader("Index sorted list of students");
    for (int i = 0; i < N; i++)
        PrintRow(s[I[i]], i + 1);
    cout << string(111, '=') << endl;
}
