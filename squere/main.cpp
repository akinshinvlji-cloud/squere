#include <iostream>
#include "Square.h"

#ifdef _WIN32
#include <windows.h>
#endif

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
#endif

    double x, y, s;
    std::cout << "Введите координаты левого верхнего угла (X Y): ";
    std::cin >> x >> y;
    std::cout << "Введите длину стороны квадрата: ";
    std::cin >> s;

    Square sq(x, y, s);
    int choice = -1;

    while (choice != 0) {
        std::cout << "\n=== МЕНЮ УПРАВЛЕНИЯ КВАДРАТОМ ===\n";
        std::cout << "1. Переместить на плоскости\n";
        std::cout << "2. Изменить размеры\n";
        std::cout << "3. Вращать на заданный угол\n";
        std::cout << "4. Вычислить площадь\n";
        std::cout << "5. Показать координаты всех вершин\n";
        std::cout << "0. Выход\n";
        std::cout << "Выбор: ";
        std::cin >> choice;

        switch (choice) {
        case 1: {
            double dx, dy;
            std::cout << "Введите смещение по X и Y: ";
            std::cin >> dx >> dy;
            sq.move(dx, dy);
            std::cout << "Квадрат перемещен.\n";
            break;
        }
        case 2: {
            double newSize;
            std::cout << "Введите новую длину стороны: ";
            std::cin >> newSize;
            sq.resize(newSize);
            std::cout << "Размер изменен.\n";
            break;
        }
        case 3: {
            double deg;
            std::cout << "Введите угол поворота (в градусах): ";
            std::cin >> deg;
            sq.rotate(deg);
            std::cout << "Квадрат повернут.\n";
            break;
        }
        case 4:
            std::cout << "Площадь квадрата: " << sq.getArea() << "\n";
            break;
        case 5:
            sq.printVertices();
            break;
        case 0:
            std::cout << "Выход из программы...\n";
            break;
        default:
            std::cout << "Неверный пункт меню!\n";
        }
    }
    return 0;
}