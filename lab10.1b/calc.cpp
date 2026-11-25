// calc.cpp
// Модуль calc: обчислення – середній бал, найменший середній бал,
// кількість оцінок «добре».

#include "calc.h"

using namespace std;

// Повертає третю оцінку студента – залежно від спеціальності.
int ThirdMark(const Student& st)
{
    switch (st.specialty)
    {
    case COMPUTER_SCIENCE:
        return st.programming;
    case INFORMATICS:
        return st.numMethods;
    default:                              // всі інші спеціальності
        return st.pedagogy;
    }
}

// Повертає середній бал одного студента (з трьох оцінок).
double Average(const Student& st)
{
    return (st.physics + st.math + ThirdMark(st)) / 3.0;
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
void CountGood(Student* s, const int N, int& kPhysics, int& kMath,
               int& kProgramming, int& kNumMethods, int& kPedagogy)
{
    kPhysics = kMath = kProgramming = kNumMethods = kPedagogy = 0;
    for (int i = 0; i < N; i++)
    {
        if (s[i].physics == 4)
            kPhysics++;
        if (s[i].math == 4)
            kMath++;

        switch (s[i].specialty)           // третій предмет – свій для
        {                                 // кожної спеціальності
        case COMPUTER_SCIENCE:
            if (s[i].programming == 4)
                kProgramming++;
            break;
        case INFORMATICS:
            if (s[i].numMethods == 4)
                kNumMethods++;
            break;
        default:                          // всі інші спеціальності
            if (s[i].pedagogy == 4)
                kPedagogy++;
            break;
        }
    }
}
