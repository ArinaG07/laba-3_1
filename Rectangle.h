#pragma once 
#include "Figures.h"
#include <string>

using namespace std;

class Rectangle : public Figure {
    double* width;
    double* height;
    
public:
    Rectangle(double w, double h);
    ~Rectangle();
    double calc_area() override;
    string to_string() override;
};

