#include "Square.h"
#include <iostream>
#include <cmath>

const double PI = 3.14159265358979323846;

Square::Square(double topLeftX, double topLeftY, double sideLength) {
    side = sideLength;

    cx = topLeftX + side / 2.0;
    cy = topLeftY - side / 2.0;
    angle = 0.0;
}

void Square::move(double dx, double dy) {
    cx += dx;
    cy += dy;
}

void Square::resize(double newSide) {
    if (newSide > 0) {
        side = newSide;
    }
    else {
        std::cout << "Ошибка: сторона должна быть больше нуля!\n";
    }
}

void Square::rotate(double degrees) {
    angle += degrees * PI / 180.0;
}

double Square::getArea() {
    return side * side;
}

void Square::getVertices(double verts[4][2]) {
    double h = side / 2.0;
    double cosA = cos(angle);
    double sinA = sin(angle);

    double localX[4] = { -h,  h,  h, -h };
    double localY[4] = { h,  h, -h, -h };

    for (int i = 0; i < 4; i++) {
        verts[i][0] = cx + (localX[i] * cosA - localY[i] * sinA);
        verts[i][1] = cy + (localX[i] * sinA + localY[i] * cosA);
    }
}

void Square::printVertices() {
    double verts[4][2];
    getVertices(verts); 

    const char* names[4] = { "Левый Верх  ", "Правый Верх ", "Правый Низ  ", "Левый Низ   " };

    std::cout << "Координаты вершин:\n";
    for (int i = 0; i < 4; i++) {
        std::cout << names[i] << ": X = " << verts[i][0] << ", Y = " << verts[i][1] << "\n";
    }
}