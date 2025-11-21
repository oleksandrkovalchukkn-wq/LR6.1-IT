#include <iostream>
#include <iomanip>
#include <cstdlib> // для rand(), srand()
#include <ctime>   // для time()

using namespace std;

void Create(int* r, int size, int Low, int High);   // створення масиву
void Print(int* r, int size);                       // виведення масиву
int Count(int* r, int size);                        // підрахунок кількості елементів
int Sum(int* r, int size);                          // підрахунок суми елементів
void ZeroElements(int* r, int size);                // заміна на нуль

int main()
{
    srand((unsigned)time(NULL));

    const int k = 26;
    int r[k];

    int Low = 3;
    int High = 92;

    // формування масиву
    Create(r, k, Low, High);

    // виведення
    cout << "Original Array:" << endl;
    Print(r, k);

    // обчислення кількості та суми
    int count = Count(r, k);
    int sum = Sum(r, k);

    // заміна елементів нулями
    ZeroElements(r, k);

    // виведення результатів
    cout << "Count = " << count << endl;
    cout << "Sum   = " << sum << endl;

    // виведення модифікованого масиву
    cout << "Modified Array:" << endl;
    Print(r, k);

    return 0;
}

// створення масиву
void Create(int* r, int size, int Low, int High)
{
    for (int i = 0; i < size; i++)
    {
        r[i] = Low + rand() % (High - Low + 1);
    }
}

// виведення масиву
void Print(int* r, int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << setw(4) << r[i];
    }
    cout << endl;
}

// підрахунок кількості елементів
int Count(int* r, int size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
    {
        // парні та індекс не кратний 7
        if (r[i] % 2 == 0 && i % 7 != 0)
        {
            count++;
        }
    }
    return count;
}

// підрахунок суми елементів
int Sum(int* r, int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        if (r[i] % 2 == 0 && i % 7 != 0)
        {
            sum += r[i];
        }
    }
    return sum;
}

// заміна на нуль
void ZeroElements(int* r, int size)
{
    for (int i = 0; i < size; i++)
    {
        if (r[i] % 2 == 0 && i % 7 != 0)
        {
            r[i] = 0;
        }
    }
}