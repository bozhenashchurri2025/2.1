#include "Product.h"
#include <sstream>

Product::Product() {
    first = 1;     // Значення за замовчуванням (має бути додатним)
    second = 1.0;  
}

Product::Product(int f, double s) {
    SetFirst(f);
    SetSecond(s);
}

// Конструктор копіювання
Product::Product(const Product& other) {
    first = other.first;
    second = other.second;
}

// Деструктор
Product::~Product() {}

void Product::SetFirst(int f) {
    if (f <= 0) {
        cerr << "Помилка: поле first (калорійність) має бути цілим додатним числом!" << endl;
        exit(1);
    }
    first = f;
}

void Product::SetSecond(double s) {
    if (s <= 0.0) {
        cerr << "Помилка: поле second (маса) має бути дійсним додатним числом!" << endl;
        exit(1);
    }
    second = s;
}

int Product::GetFirst() const { return first; }
double Product::GetSecond() const { return second; }

bool Product::Init(int f, double s) {
    if (f > 0 && s > 0.0) {
        first = f;
        second = s;
        return true;
    }
    return false;
}

void Product::Read() {
    int f;
    double s;
    cout << "Введіть калорійність на 100 г (ціле додатне число): ";
    cin >> f;
    cout << "Введіть масу в кг (дійсне додатне число): ";
    cin >> s;
    SetFirst(f);
    SetSecond(s);
}

void Product::Display() const {
    cout << "Калорійність 100 г: " << first << " ккал, Маса: " << second << " кг" << endl;
    cout << "Загальна калорійність продукту: " << power() << " ккал" << endl;
}

double Product::power() const {
    // В 1 кг міститься 10 порцій по 100 г.
    // Тому загальна калорійність = калорійність_100г * (маса_кг * 10)
    return first * (second * 10.0);
}

// Перевантаження операції присвоєння
Product& Product::operator=(const Product& other) {
    if (this != &other) {
        first = other.first;
        second = other.second;
    }
    return *this;
}

// Приведення типу – перетворення у літерний рядок
Product::operator string() const {
    stringstream ss;
    ss << "[Калорії: " << first << ", Маса: " << second << " кг]";
    return ss.str();
}

// Перевантаження виводу
ostream& operator<<(ostream& out, const Product& p) {
    out << string(p);
    return out;
}

// Перевантаження вводу
istream& operator>>(istream& in, Product& p) {
    int f;
    double s;
    cout << " first = "; in >> f;
    cout << " second = "; in >> s;
    p.SetFirst(f);
    p.SetSecond(s);
    return in;
}

// Префіксний інкремент (++a) – модифікує first
Product& Product::operator++() {
    ++first;
    return *this;
}

// Префіксний декремент (--a) – модифікує first
Product& Product::operator--() {
    if (first > 1) { 
        --first;
    } else {
        cerr << "Попередження: калорійність не може бути меншою або рівною 0." << endl;
    }
    return *this;
}

// Постфіксний інкремент (a++) – модифікує second
Product Product::operator++(int) {
    Product temp(*this);
    second += 1.0;
    return temp;
}

// Постфіксний декремент (a--) – модифікує second
Product Product::operator--(int) {
    Product temp(*this);
    if (second > 1.0) {
        second -= 1.0;
    } else {
        cerr << "Попередження: маса не може бути меншою або рівною 0." << endl;
    }
    return temp;
}

// Зовнішня функція для створення об'єкта класу
Product makeProduct(int f, double s) {
    Product p;
    if (!p.Init(f, s)) {
        cerr << "Помилкові параметри при створенні об'єкта! Роботу завершено." << endl;
        exit(1);
    }
    return p;
}