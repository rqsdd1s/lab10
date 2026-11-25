// io.h
// Модуль io: введення даних з контролем помилок і вивід таблиць.

#ifndef IO_H
#define IO_H

#include "student.h"

int       InputInt(const string prompt, const int min, const int max);
Specialty InputSpecialty();
void      Create(Student* s, const int N);
void      PrintHeader(const string title);
void      PrintRow(const Student& st, const int no);
void      Print(Student* s, const int N);
void      PrintIndexSorted(Student* s, int* I, const int N);

#endif
