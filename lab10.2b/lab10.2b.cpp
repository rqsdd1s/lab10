//////////////////////////////////////////////////////////////////////////////
// lab10.2b.cpp – головний модуль (функція main)
// Мигович Вячеслав Вадимович, група РІ-11
// Лабораторна робота № 10.2. Впорядкування та бінарний пошук в масиві
// структур. Варіант 18. Рівень B.
// Динамічний масив структур з об'єднаннями: прізвище студента, курс,
// спеціальність (перелік), оцінки з фізики, математики і третя оцінка
// (об'єднання): «Комп'ютерні науки» – програмування, «Інформатика» –
// чисельні методи, всі інші спеціальності – педагогіка.
// 1. Фізично впорядкувати масив в першу чергу – за назвою спеціальності,
//    в другу чергу (для однакових спеціальностей) – за прізвищем за
//    спаданням – в зворотному до алфавітного порядку, в останню чергу (для
//    однакових спеціальностей і прізвищ) – за номером курсу.
// 2. Побудувати індексний масив, який забезпечує таке індексне
//    впорядкування: в першу чергу – за назвою спеціальності, в другу чергу
//    (для однакових спеціальностей) – за прізвищем, в останню чергу (для
//    однакових спеціальностей і прізвищ) – за номером курсу.
// 3. За допомогою бінарного пошуку визначити, чи навчається студент із
//    вказаним користувачем прізвищем на вказаному курсі та на вказаній
//    спеціальності.

#include <iostream>
#include <iomanip>
#include <string>
#include "student.h"
#include "io.h"
#include "sorting.h"

using namespace std;

int main()
{
    int N = InputInt("Number of students N: ", 1, 1000);

    Student* s = new Student[N];          // динамічний масив структур

    bool entered = false;                 // чи введені дані
    bool sorted  = false;                 // чи масив фізично впорядкований

    string    surname;                    // ключі бінарного пошуку
    int       course;
    Specialty specialty;
    int       found;                      // індекс знайденого студента
    int*      I;                          // індексний масив

    int menuItem;
    do {
        cout << endl << endl;
        cout << "Choose an action:" << endl << endl;
        cout << " [1] - enter data from keyboard" << endl;
        cout << " [2] - print data" << endl;
        cout << " [3] - physical sort (specialty, surname descending, course)"
             << endl;
        cout << " [4] - index sort (specialty, surname, course)" << endl;
        cout << " [5] - binary search of a student by surname, course"
             << " and specialty" << endl << endl;
        cout << " [0] - exit" << endl << endl;
        menuItem = InputInt("Enter value: ", 0, 5);
        cout << endl;

        if (menuItem >= 2 && !entered)    // спочатку треба ввести дані
        {
            cout << "Error: enter data first (menu item 1)" << endl;
            continue;
        }

        switch (menuItem)
        {
        case 1:
            Create(s, N);
            entered = true;
            sorted  = false;              // нові дані ще не впорядковані
            break;
        case 2:
            Print(s, N);
            break;
        case 3:
            Sort(s, N);
            sorted = true;
            Print(s, N);
            break;
        case 4:
            I = IndexSort(s, N);
            PrintIndexSorted(s, I, N);
            delete[] I;                   // індексний масив більше не потрібен
            break;
        case 5:
            if (!sorted)                  // бінарний пошук – лише в
            {                             // впорядкованому масиві
                cout << "Error: sort the array first (menu item 3)" << endl;
                break;
            }
            cout << "Enter search keys:" << endl;
            cout << "   surname: "; cin >> surname;
            course    = InputInt("   course : ", 1, 6);
            specialty = InputSpecialty();
            cout << endl;

            found = BinSearch(s, N, surname, course, specialty);
            if (found != -1)
                cout << "Student found at position " << found + 1 << endl;
            else
                cout << "Student not found" << endl;
            break;
        case 0:
            break;
        }
    } while (menuItem != 0);

    delete[] s;                           // звільняємо динамічну пам'ять
    return 0;
}
