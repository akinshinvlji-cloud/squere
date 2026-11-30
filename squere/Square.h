#pragma once

class Square {
private:
    double cx, cy;    
    double side;      
    double angle;     

public:
    Square(double topLeftX, double topLeftY, double sideLength);

    void move(double dx, double dy);
    void resize(double newSide);
    void rotate(double degrees);
    double getArea();

    void getVertices(double verts[4][2]);

    void printVertices();
};