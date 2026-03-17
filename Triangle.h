#pragma once 
#include "Figures.h"
#include <cmath>
#include <string>

using namespace std;

class Triangle : public Figure {
    double* side_a;
    double* side_b;
    double* side_c;

public:
    Triangle(double a, double b, double c);
    ~Triangle();
    double calc_area() override;
    string to_string() override;
};

