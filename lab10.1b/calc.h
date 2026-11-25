// calc.h
// Модуль calc: обчислення – середній бал, найменший середній бал,
// кількість оцінок «добре».

#ifndef CALC_H
#define CALC_H

#include "student.h"

int    ThirdMark(const Student& st);
double Average(const Student& st);
double MinAverage(Student* s, const int N);
void   CountGood(Student* s, const int N, int& kPhysics, int& kMath,
                 int& kProgramming, int& kNumMethods, int& kPedagogy);

#endif
