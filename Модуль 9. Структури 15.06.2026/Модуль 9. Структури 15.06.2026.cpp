#include <iostream>
#include <iomanip>

using namespace std;

struct AutoInfo
{
    string engine;
    string color;
    int owners;
};

struct Car
{
    string marka;
    string model;
    int year;
    double price;
    bool bargain;
    AutoInfo info;
};

void showCars(Car cars[], int size);

int main()
{
    const int SIZE = 3;

    Car cars[SIZE] =
    {
        {"BMW", "X5", 2018, 25000, true, {"3.0 Diesel", "Black", 2}},
        {"Audi", "A6", 2020, 28000, false, {"2.0 TFSI", "White", 1}},
        {"Toyota", "Camry", 2019, 22000, true, {"2.5 Benzin", "Silver", 3}}
    };

    showCars(cars, SIZE);

    return 0;
}

void showCars(Car cars[], int size)
{
    cout << left
        << setw(12) << "Марка"
        << setw(12) << "Модель"
        << setw(8) << "Рік"
        << setw(10) << "Ціна"
        << setw(10) << "Торг"
        << setw(15) << "Двигун"
        << setw(12) << "Колір"
        << setw(10) << "Власники"
        << endl;

    cout << "-------------------------------------------------------------------------------" << endl;

    for (int i = 0; i < size; i++)
    {
        cout << setw(12) << cars[i].marka
            << setw(12) << cars[i].model
            << setw(8) << cars[i].year
            << setw(10) << cars[i].price
            << setw(10) << (cars[i].bargain ? "Так" : "Ні")
            << setw(15) << cars[i].info.engine
            << setw(12) << cars[i].info.color
            << setw(10) << cars[i].info.owners
            << endl;
    }
}