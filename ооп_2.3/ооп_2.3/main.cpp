#include <iostream>
#include <Windows.h>
#include "Vector3D.h"

using namespace std;

#pragma pack(push, 1)
struct Vector3D_Packed {
    double x, y, z;
};
#pragma pack(pop)

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Vector3D v1;
    Vector3D v2(1, 1, 1); 

    cout << "Введіть перший вектор:" << endl;
    cin >> v1;

    cout << "Введіть другий вектор:" << endl;
    cin >> v2;

    cout << "\n--- Результати ---" << endl;
    cout << v1 << endl; 
    cout << v2 << endl;

    cout << "Скалярний добуток: " << (v1 * v2) << endl;

    Vector3D sum = v1 + v2;
    cout << "Сума векторів: " << string(sum) << endl;

    Vector3D diff = v1 - v2;
    cout << "Різниця векторів: " << string(diff) << endl;

    cout << "\n--- Робота з масивом об'єктів ---" << endl;
    Vector3D arr[2];
    for (int i = 0; i < 2; i++) {
        cout << "Елемент масиву [" << i << "]:" << endl;
        cin >> arr[i];
    }

    cout << "\n--- Розмір класу ---" << endl;
    cout << "Розмір Vector3D (стандарт): " << sizeof(Vector3D) << " байт" << endl;
    cout << "Розмір із #pragma pack(1): " << sizeof(Vector3D_Packed) << " байт" << endl;

    return 0;
}