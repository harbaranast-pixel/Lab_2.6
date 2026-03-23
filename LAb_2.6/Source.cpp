#include "Alcohol.h"
#include <iostream>
#include <Windows.h>

using namespace std;

#pragma pack(1)
class PackedAlcohol {
    Alcohol::Liquid liquid; 
    double strength;
};

void displayCounters() {
    cout << "--------------------------------------" << endl;
    cout << "Поточна кількість об'єктів Alcohol: " << Alcohol::getCount() << endl;
    cout << "Поточна кількість об'єктів Liquid: " << Alcohol::Liquid::getCount() << endl;
    cout << "--------------------------------------" << endl;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    cout << "Розмір без pack(1): " << sizeof(Alcohol) << endl;
    cout << "Розмір з pack(1): " << sizeof(PackedAlcohol) << endl << endl;

    displayCounters(); 

    Alcohol m1;
    cout << "Введіть m1:" << endl;
    cin >> m1;

    Alcohol::Liquid w("Water", 1000);
    Alcohol m2(w, 40);

    m2.changeName("Горілка");
    m2.setStrength(45);
    m2++;
    --m2;

    Alcohol m3;
    m3 = m2;

    cout << "m1:" << endl << m1 << endl;
    cout << "m2 (після ++ та --):" << endl << m2 << endl;
    cout << "Приведення m3 до рядка:" << endl << string(m3) << endl;

    displayCounters(); 

    Alcohol bar[2];
    for (int i = 0; i < 2; i++) {
        cout << "Введіть напій " << i + 1 << ":" << endl;
        cin >> bar[i];
    }

    cout << endl << "Ваш бар:" << endl;
    for (int i = 0; i < 2; i++) {
        cout << bar[i] << endl;
    }

    displayCounters(); 

    return 0;
}