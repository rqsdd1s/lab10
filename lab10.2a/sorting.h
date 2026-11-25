// sorting.h
// Модуль sorting: фізичне і індексне впорядкування, бінарний пошук.

#ifndef SORTING_H
#define SORTING_H

#include "student.h"

void      Sort(Student* s, const int N);
int*      IndexSort(Student* s, const int N);
int       BinSearch(Student* s, const int N, const string surname,
                    const int course, const Specialty specialty);

#endif
