//////////////////////////////////////////////////////////////////////////////
// lab10.1b.cpp – головний модуль (функція main)
// Мигович Вячеслав Вадимович, група РІ-11
// Лабораторна робота № 10.1. Послідовний пошук в масиві структур.
// Варіант 18. Рівень B.
// Динамічний масив структур з об'єднаннями: прізвище студента, курс,
// спеціальність (перелік), оцінки з фізики, математики і третя оцінка
// (об'єднання): «Комп'ютерні науки» – програмування, «Інформатика» –
// чисельні методи, всі інші спеціальності – педагогіка.
// 1. Обчислити найменший середній бал (порівнюючи середні бали для кожного
//    студента).
// 2. Обчислити кількість оцінок «добре» з кожного предмету.

#include <iostream>
#include <iomanip>
#include "student.h"
#include "io.h"
#include "calc.h"

using namespace std;

int main()
{
    int N;
    cout << "Number of students N: "; cin >> N;
    if (N <= 0)
    {
        cout << "Error: N must be > 0" << endl;
        return 1;
    }

    Student* s = new Student[N];          // динамічний масив структур

    Create(s, N);
    Print(s, N);

    // 1. найменший середній бал
    cout << "Min average mark: "
         << fixed << setprecision(2) << MinAverage(s, N) << endl << endl;

    // 2. кількість оцінок «добре» (4) з кожного предмету
    int kPhysics, kMath, kProgramming, kNumMethods, kPedagogy;
    CountGood(s, N, kPhysics, kMath, kProgramming, kNumMethods, kPedagogy);

    cout << "Number of \"good\" (4) marks:" << endl;
    cout << "   physics           : " << kPhysics     << endl;
    cout << "   math              : " << kMath        << endl;
    cout << "   programming       : " << kProgramming << endl;
    cout << "   numerical methods : " << kNumMethods  << endl;
    cout << "   pedagogy          : " << kPedagogy    << endl;

    delete[] s;                           // звільняємо динамічну пам'ять
    return 0;
}
