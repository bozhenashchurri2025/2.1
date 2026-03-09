#pragma once
#include <iostream>
#include <string>

using namespace std;

class Product {
private:
    int first;      // ціле додатне число, калорійність 100 г. продукту
    double second;  // дійсне додатне число, маса продукту в кілограмах

public:
    // Конструктори
    Product();
    Product(int f, double s);
    Product(const Product& other);
    ~Product();

    // Методи доступу (сетери та гетери)
    void SetFirst(int f);
    void SetSecond(double s);
    int GetFirst() const;
    double GetSecond() const;

    // Базові методи за завданням
    bool Init(int f, double s);
    void Read();
    void Display() const;

    double power() const; // обчислення загальної калорійності продукту

    // Перевантаження операцій (як методи класу)
    Product& operator=(const Product& other);
    operator string() const;
    
    // Інкремент та декремент (як методи класу)
    Product& operator++();    // префіксний (модифікує first)
    Product& operator--();    // префіксний (модифікує first)
    Product operator++(int);  // постфіксний (модифікує second)
    Product operator--(int);  // постфіксний (модифікує second)

    // Перевантаження операцій введення/виведення (дружні зовнішні функції)
    friend ostream& operator<<(ostream& out, const Product& p);
    friend istream& operator>>(istream& in, Product& p);
};

Product makeProduct(int f, double s);