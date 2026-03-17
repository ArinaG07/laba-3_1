#ifndef M_PI
#define M_PI 3.14159265358979323846  
#endif

#include "Ellipse.h"
#include <sstream>
#include <string>

using namespace std;

Ellipse::Ellipse(double a, double b) {
    this->large_half_axis = new double(a);
    this->small_half_axis = new double(b);
}

Ellipse::~Ellipse() {
    delete large_half_axis;
    delete small_half_axis;
}

double Ellipse::calc_area() {
    return M_PI * (*large_half_axis) * (*small_half_axis);
}

string Ellipse::to_string() {
    stringstream ss;
    ss << "{\n"
       << "\t\"figure_type\": \"ellipse\",\n"
       << "\t\"large_half_axis\": " << *large_half_axis << ",\n"
       << "\t\"small_half_axis\": " << *small_half_axis << ",\n"
       << "\t\"area\": " << this->calc_area() << "\n"
       << "}";
    return ss.str();
}