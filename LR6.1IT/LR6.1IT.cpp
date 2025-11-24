#include <iostream>
#include <iomanip>
#include <cstdlib> // для rand(), srand()
#include <ctime>   // для time()

using namespace std;

void Create(int* r, int size, int Low, int High);
void Print(int* r, int size);
int Count(int* r, int size);
int Sum(int* r, int size);
void ZeroElements(int* r, int size);

int main()
{
    srand((unsigned)time(NULL));

    const int k = 26;
    int r[k];

    int Low = 3;
    int High = 92;

    Create(r, k, Low, High);

    cout << "Array:" << endl;
    Print(r, k);

    int count = Count(r, k);
    int sum = Sum(r, k);

    ZeroElements(r, k);

    cout << "Count = " << count << endl;
    cout << "Sum   = " << sum << endl;
    cout << "Modified Array:" << endl;
    Print(r, k);

    return 0;
}

void Create(int* r, int size, int Low, int High)
{
    for (int i = 0; i < size; i++)
    {
        r[i] = Low + rand() % (High - Low + 1);
    }
}

void Print(int* r, int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << setw(4) << r[i];
    }
    cout << endl;
}

int Count(int* r, int size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
    {
        if ((r[i] / 2) * 2 == r[i] && (i / 7) * 7 != i)
        {
            count++;
        }
    }
    return count;
}

int Sum(int* r, int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        if ((r[i] / 2) * 2 == r[i] && (i / 7) * 7 != i)
        {
            sum += r[i];
        }
    }
    return sum;
}

void ZeroElements(int* r, int size)
{
    for (int i = 0; i < size; i++)
    {
        if ((r[i] / 2) * 2 == r[i] && (i / 7) * 7 != i)
        {
            r[i] = 0;
        }
    }
}