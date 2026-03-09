#include "Product.h"
#include <iostream>

using namespace std;

#pragma pack(push, 1)
struct ProductPacked {
    int first;
    double second;
};
#pragma pack(pop)

int main() {
    cout << "=== Демонстрація розміру класу ===" << endl;
    cout << "Розмір класу Product: " << sizeof(Product) << " байт" << endl;
    cout << "Розмір упакованої структури (#pragma pack(1)): " << sizeof(ProductPacked) << " байт" << endl;
    cout << "----------------------------------\n" << endl;

    Product p1;
    cout << "Об'єкт p1 (за замовчуванням): " << p1 << endl;

    Product p2(250, 0.5);
    cout << "Об'єкт p2 (з параметрами): " << p2 << endl;

    Product p3 = p2;
    cout << "Об'єкт p3 (копія p2): " << p3 << endl;

    Product p4 = makeProduct(320, 1.2);
    cout << "Об'єкт p4 (через makeProduct): " << p4 << endl;

    cout << "\nЗагальна калорійність p4: " << p4.power() << " ккал" << endl;

    cout << "\n=== Масив об'єктів ===" << endl;
    Product arr[2];
    arr[0] = Product(150, 2.0);
    arr[1] = Product(400, 0.3);
    for (int i = 0; i < 2; ++i) {
        cout << "arr[" << i << "]: " << arr[i] << " -> Всього ккал: " << arr[i].power() << endl;
    }

    cout << "\n=== Перевантаження інкременту/декременту ===" << endl;
    Product testProd(100, 5.0);
    cout << "Початковий стан testProd: " << testProd << endl;

    ++testProd;
    cout << "Після ++testProd: " << testProd << endl;

    testProd++;
    cout << "Після testProd++: " << testProd << endl;

    --testProd;
    cout << "Після --testProd: " << testProd << endl;

    testProd--;
    cout << "Після testProd--: " << testProd << endl;

    cout << "\n=== Введення даних ===" << endl;
    Product p5;
    cout << "Тестування методу Read():" << endl;
    p5.Read();
    p5.Display();

    cout << "\nТестування операції >> :" << endl;
    Product p6;
    cin >> p6;
    cout << "Ви ввели: " << p6 << endl;


    return 0;
}