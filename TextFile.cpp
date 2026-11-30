#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <fstream>
#include <string>
#include "TextFile.h"

using namespace std;

void PrintTXT(char* fname)        // виведення файлу на екран
{
    ifstream fin(fname);          // відкрили файл для зчитування
    string s;                     // прочитаний рядок
    while (getline(fin, s))     // поки можна прочитати рядок
    {
        cout << s << endl;        // виводимо його на екран
    }
    cout << endl;
}

int CountCommaDashTXT(char* fname)  // обчислення кількості пар символів
{                                   // s[i][j-1] = ',' та s[i][j+1] = '-'
    ifstream fin(fname);            // відкрили файл для зчитування
    string s;                       // прочитаний рядок (i-й рядок файлу)
    int k = 0;                      // кількість знайдених пар
    while (getline(fin, s))       // поки можна прочитати рядок
    {                               // скануємо його і обчислюємо кількість пар
        for (unsigned j = 1; j + 1 < s.length(); j++)
            if (s[j - 1] == ',' && s[j + 1] == '-')
                k++;
    }
    return k;
}
