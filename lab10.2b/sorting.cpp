// sorting.cpp
// Модуль sorting: фізичне і індексне впорядкування, бінарний пошук.

#include <string>
#include "sorting.h"

using namespace std;

// 1. Фізичне впорядкування (метод «бульбашки»): елементи масиву реально
//    міняються місцями. Ключі: назва спеціальності (за зростанням),
//    прізвище (за спаданням), номер курсу (за зростанням).
void Sort(Student* s, const int N)
{
    Student tmp;
    for (int i0 = 0; i0 < N - 1; i0++)
        for (int i1 = 0; i1 < N - i0 - 1; i1++)
            if ((specialtyStr[s[i1].specialty] >
                 specialtyStr[s[i1 + 1].specialty])
                ||
                (s[i1].specialty == s[i1 + 1].specialty &&
                 s[i1].surname < s[i1 + 1].surname)       // за спаданням
                ||
                (s[i1].specialty == s[i1 + 1].specialty &&
                 s[i1].surname == s[i1 + 1].surname &&
                 s[i1].course > s[i1 + 1].course))
            {
                tmp       = s[i1];        // міняємо місцями сусідні елементи
                s[i1]     = s[i1 + 1];
                s[i1 + 1] = tmp;
            }
}

// 2. Індексне впорядкування (методом вставки): сам масив s не змінюється,
//    впорядковуються лише номери елементів в індексному масиві I.
//    Ключі: назва спеціальності, прізвище, номер курсу (все за зростанням).
//    Повертає індексний масив (динамічний – його треба звільнити).
int* IndexSort(Student* s, const int N)
{
    int* I = new int[N];                  // індексний масив
    for (int i = 0; i < N; i++)
        I[i] = i;                         // початковий порядок: 0, 1, ..., N-1

    int i, j, value;
    for (i = 1; i < N; i++)
    {
        value = I[i];                     // номер елемента, який вставляємо
        for (j = i - 1;
             j >= 0 &&
             ((specialtyStr[s[I[j]].specialty] >
               specialtyStr[s[value].specialty])
              ||
              (s[I[j]].specialty == s[value].specialty &&
               s[I[j]].surname > s[value].surname)
              ||
              (s[I[j]].specialty == s[value].specialty &&
               s[I[j]].surname == s[value].surname &&
               s[I[j]].course > s[value].course));
             j--)
        {
            I[j + 1] = I[j];              // зсуваємо більші номери вправо
        }
        I[j + 1] = value;                 // вставляємо на своє місце
    }
    return I;
}

// 3. Бінарний пошук у фізично впорядкованому масиві (пункт 1).
//    Повертає індекс знайденого студента або -1, якщо такого немає.
int BinSearch(Student* s, const int N, const string surname,
              const int course, const Specialty specialty)
{
    int L = 0, R = N - 1, m;
    while (L <= R)
    {
        m = (L + R) / 2;                  // середина діапазону [L; R]

        if (s[m].surname == surname && s[m].course == course &&
            s[m].specialty == specialty)
            return m;                     // знайшли

        // чи стоїть s[m] в упорядкованому масиві раніше від шуканого –
        // ті самі умови, що й у Sort()
        if ((specialtyStr[s[m].specialty] < specialtyStr[specialty])
            ||
            (s[m].specialty == specialty &&
             s[m].surname > surname)                      // за спаданням
            ||
            (s[m].specialty == specialty &&
             s[m].surname == surname &&
             s[m].course < course))
            L = m + 1;                    // шукаємо в правій половині
        else
            R = m - 1;                    // шукаємо в лівій половині
    }
    return -1;
}
