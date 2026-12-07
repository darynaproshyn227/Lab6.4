// Лабораторна робота № 6.4
#include <iostream>
#include <iomanip>
#include <cmath>
#include <ctime>

using namespace std;

void Create(double* a, const int size, const double Low, const double High);
void Print(double* a, const int size);
int FindMinIndex(double* a, const int size);
int FindFirstNeg(double* a, const int size);
int FindSecondNeg(double* a, const int size, int firstIndex);
double SumBetweenFirstTwoNeg(double* a, const int size);
void Transform(double* a, const int size);

int main()
{
    srand((unsigned)time(NULL));
    int n;
    cout << "n = ";
    cin >> n;

    double* a = new double[n];
    double Low = -5.0;
    double High = 5.0;

    Create(a, n, Low, High);
    cout << "Initial array:" << endl;
    Print(a, n);

    cout << "1.1. Index of minimal element = " << FindMinIndex(a, n) << endl;
    cout << "1.2. Sum between first and second negative = " << SumBetweenFirstTwoNeg(a, n) << endl;

    Transform(a, n);
    cout << "2. Transformed array:" << endl;
    Print(a, n);

    delete[] a;
    return 0;
}

void Create(double* a, const int size, const double Low, const double High)
{
    for (int i = 0; i < size; i++)
        a[i] = Low + (High - Low) * rand() / (double)RAND_MAX;
}

void Print(double* a, const int size)
{
    cout << fixed << setprecision(2);
    for (int i = 0; i < size; i++)
        cout << setw(7) << a[i];
    cout << endl;
}

int FindMinIndex(double* a, const int size)
{
    int imin = 0;
    for (int i = 1; i < size; i++)
        if (a[i] < a[imin])
            imin = i;
    return imin;
}

int FindFirstNeg(double* a, const int size)
{
    for (int i = 0; i < size; i++)
        if (a[i] < 0)
            return i;
    return -1;
}

int FindSecondNeg(double* a, const int size, int firstIndex)
{
    if (firstIndex == -1)
        return -1;
    for (int i = firstIndex + 1; i < size; i++)
        if (a[i] < 0)
            return i;
    return -1;
}

double SumBetweenFirstTwoNeg(double* a, const int size)
{
    int first = FindFirstNeg(a, size);
    int second = FindSecondNeg(a, size, first);
    if (first == -1 || second == -1 || first >= second - 1)
        return 0;

    double s = 0;
    for (int i = first + 1; i < second; i++)
        s += a[i];
    return s;
}

void Transform(double* a, const int size)
{
    double* temp = new double[size];
    int k = 0;

    for (int i = 0; i < size; i++)
        if (fabs(a[i]) <= 1.0)
            temp[k++] = a[i];

    for (int i = 0; i < size; i++)
        if (fabs(a[i]) > 1.0)
            temp[k++] = a[i];

    for (int i = 0; i < size; i++)
        a[i] = temp[i];

    delete[] temp;
}