// lr6_2_var1_iter.cpp
#include <iostream>
#include <iomanip>
#include <ctime>
#include <cstdlib>
using namespace std;

void Create(int a[], const int size, int Low, int High) {
    for (int i = 0; i < size; i++)
        a[i] = Low + rand() % (High - Low + 1);
}

void Print(int a[], const int size) {
    for (int i = 0; i < size; i++)
        cout << setw(5) << a[i];
    cout << endl;
}

// Ітераційна функція: обмін максимального і мінімального елементів
void ChangeMinMaxIter(int a[], const int size) {
    int i_min = 0, i_max = 0;
    for (int i = 1; i < size; i++) {
        if (a[i] < a[i_min]) i_min = i;
        if (a[i] > a[i_max]) i_max = i;
    }
    int temp = a[i_min];
    a[i_min] = a[i_max];
    a[i_max] = temp;
}

int main() {
    srand((unsigned)time(nullptr));
    const int n = 10;
    int a[n];
    Create(a, n, -10, 10);
    cout << "Початковий масив:\n";
    Print(a, n);

    ChangeMinMaxIter(a, n);

    cout << "Після обміну мінімального та максимального:\n";
    Print(a, n);
}

// lr6_2_var1_rec.cpp
#include <iostream>
#include <iomanip>
#include <ctime>
#include <cstdlib>
using namespace std;

void Create(int a[], const int size, int Low, int High, int i) {
    a[i] = Low + rand() % (High - Low + 1);
    if (i < size - 1)
        Create(a, size, Low, High, i + 1);
}

void Print(int a[], const int size, int i) {
    cout << setw(5) << a[i];
    if (i < size - 1)
        Print(a, size, i + 1);
    else
        cout << endl;
}

// Рекурсивна функція пошуку індексу мінімального елемента
int FindMinIndexRec(int a[], int size, int i, int minIndex) {
    if (i == size) return minIndex;
    if (a[i] < a[minIndex]) minIndex = i;
    return FindMinIndexRec(a, size, i + 1, minIndex);
}

// Рекурсивна функція пошуку індексу максимального елемента
int FindMaxIndexRec(int a[], int size, int i, int maxIndex) {
    if (i == size) return maxIndex;
    if (a[i] > a[maxIndex]) maxIndex = i;
    return FindMaxIndexRec(a, size, i + 1, maxIndex);
}

// Головна функція обміну
void ChangeMinMaxRec(int a[], const int size) {
    int i_min = FindMinIndexRec(a, size, 1, 0);
    int i_max = FindMaxIndexRec(a, size, 1, 0);
    int temp = a[i_min];
    a[i_min] = a[i_max];
    a[i_max] = temp;
}

int main() {
    srand((unsigned)time(nullptr));
    const int n = 10;
    int a[n];
    Create(a, n, -10, 10, 0);
    cout << "Початковий масив:\n";
    Print(a, n, 0);

    ChangeMinMaxRec(a, n);

    cout << "Після обміну мінімального та максимального:\n";
    Print(a, n, 0);
}


