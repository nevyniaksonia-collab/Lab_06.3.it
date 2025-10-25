#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

void create(int* arr, int SIZE, int MIN, int MAX)
{
    for (int i = 0; i < SIZE; i++)
        arr[i] = MIN + rand() % (MAX - MIN + 1);
}

void print(int* arr, int SIZE)
{
    for (int i = 0; i < SIZE; i++)
        cout << arr[i] << " ";
    cout << endl;
}

bool isNonDecreasing(int* arr, int SIZE)
{
    for (int i = 0; i < SIZE - 1; i++)
        if (arr[i] > arr[i + 1])
            return false;
    return true;
}

template <typename T>
void SecondCreate(T* arr, T SIZE, T MIN, T MAX)
{
    for (T i = 0; i < SIZE; i++)
        arr[i] = MIN + rand() % (MAX - MIN + 1);
}

template <typename T>
void SecondPrint(T* arr, T SIZE)
{
    for (T i = 0; i < SIZE; i++)
        cout << arr[i] << " ";
    cout << endl;
}

template <typename T>
bool SecondIsNonDecreasing(T* arr, T SIZE)
{
    for (T i = 0; i < SIZE - 1; i++)
        if (arr[i] > arr[i + 1])
            return false;
    return true;
}

int main()
{
    srand(static_cast<unsigned>(time(NULL)));

    int MIN, MAX, SIZE;
    cout << "Enter array size (SIZE): "; cin >> SIZE;
    cout << "Enter minimum element value (MIN): "; cin >> MIN;
    cout << "Enter maximum element value (MAX): "; cin >> MAX;
    cout << endl;

    int* arr = new int[SIZE];

    create(arr, SIZE, MIN, MAX);
    print(arr, SIZE);
    if (isNonDecreasing(arr, SIZE))
        cout << "Array is non-decreasing" << endl;
    else
        cout << "Array is not non-decreasing" << endl;

    cout << endl;

    SecondCreate(arr, SIZE, MIN, MAX);
    SecondPrint(arr, SIZE);
    if (SecondIsNonDecreasing(arr, SIZE))
        cout << "Array is non-decreasing" << endl;
    else
        cout << "Array is not non-decreasing" << endl;

    delete[] arr;
    return 0;
}
