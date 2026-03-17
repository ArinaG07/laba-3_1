#pragma once
#include "Figures.h"
#include <cmath>
#include <string>

using namespace std;

class Ellipse : public Figure {
    double* large_half_axis;  // большая полуось
    double* small_half_axis;  // малая полуось

public:
    Ellipse(double a, double b);
    ~Ellipse();
    double calc_area() override;
    string to_string() override;
};

