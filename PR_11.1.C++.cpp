#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include "TextFile.h"

using namespace std;

int main()
{
    // text file
    char fname[100];                // ім'я файлу
    cout << "enter file name: "; cin >> fname;

    PrintTXT(fname);                // вивели вміст файлу на екран

    int k = CountCommaDashTXT(fname);   // кількість пар "кома _ тире"
    cout << "k(,?-) = " << k << endl;
    if (k > 0)
        cout << "such elements exist" << endl;
    else
        cout << "such elements do not exist" << endl;

    return 0;
}
