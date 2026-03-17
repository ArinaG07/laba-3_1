#pragma once 
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class Figure {
public:
    virtual ~Figure() = default;
    virtual double calc_area() = 0;
    virtual string to_string() = 0;
};

double calc_cylinder_volume(Figure* base, double height);
