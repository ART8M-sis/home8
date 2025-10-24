// home8.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <Windows.h>

using namespace std;

void copyArr(int* arr1, int* arr2, int size) {
    int* arr1_n = arr1;
    int* arr2_n = arr2;
    for (int i = 0; i < size; i++) {
        *(arr2_n + i) = *(arr1_n + i);
    }
}

void reverseArr(int* arr, int size) {
    int* num1 = arr;
    int* num2 = arr + size - 1;
    while (num1 < num2) {
        int num = *num1;
        *num1 = *num2;
        *num2 = num;
        num1++;
        num2--;
    }
}

void copyRevers(int* arr1, int* arr2, int size) {
    int* arr1_n = arr1 + size - 1;
    int* arr2_n = arr2;
    for (int i = 0; i < size; i++) {
        *(arr2_n + i) = *(arr1_n - i);
    }
}

void printArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        cout << *(arr + i) << " ";
    }
    cout << endl;
}

int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    const int SIZE = 5;
    int arr1[SIZE] = { 1, 2, 3, 4, 5 };
    int arr2[SIZE];
    int arr3[SIZE];

    cout << "Початковий масив: ";
    printArray(arr1, SIZE);
    //#1
    copyArr(arr1, arr2, SIZE);
    cout << "Після копіювання (завдання 1): ";
    printArray(arr2, SIZE);
    //#2
    reverseArr(arr1, SIZE);
    cout << "Після реверсу (завдання 2): ";
    printArray(arr1, SIZE);
    //#3
    copyRevers(arr2, arr3, SIZE);
    cout << "Копіювання у зворотному порядку (завдання 3): ";
    printArray(arr3, SIZE);
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
