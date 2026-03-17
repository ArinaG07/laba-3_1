#pragma once 
#include "Figures.h"
#include <iostream>
#include <cmath>
#include <string>

using namespace std;

class Circle : public Figure {
    double* radius;

public:
    Circle(double radius);
    ~Circle();
    double calc_area() override;
    string to_string() override;
};