// calc.cpp
// Модуль calc: обчислення – середній бал, найменший середній бал,
// кількість оцінок «добре».

#include "calc.h"

using namespace std;

// Повертає середній бал одного студента (з трьох оцінок).
double Average(const Student& st)
{
    return (st.physics + st.math + st.informatics) / 3.0;
}

// 1. Повертає найменший середній бал – послідовно переглядаємо всіх
//    студентів і порівнюємо їх середні бали.
double MinAverage(Student* s, const int N)
{
    double min = Average(s[0]);           // спочатку – бал першого студента
    for (int i = 1; i < N; i++)
        if (Average(s[i]) < min)
            min = Average(s[i]);
    return min;
}

// 2. Обчислює кількість оцінок «добре» (4) з кожного предмету.
//    Результати повертаються через параметри-посилання.
void CountGood(Student* s, const int N,
               int& kPhysics, int& kMath, int& kInformatics)
{
    kPhysics = kMath = kInformatics = 0;
    for (int i = 0; i < N; i++)
    {
        if (s[i].physics == 4)
            kPhysics++;
        if (s[i].math == 4)
            kMath++;
        if (s[i].informatics == 4)
            kInformatics++;
    }
}
