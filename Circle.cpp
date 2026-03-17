#ifndef M_PI
#define M_PI 3.14159265358979323846 
#endif

#include "Circle.h"
#include <sstream>

using namespace std;

Circle::Circle(double radius) {
    this->radius = new double(radius);
}

Circle::~Circle() {
    delete radius;
}

double Circle::calc_area() {
    const double r = *radius;
    return M_PI * r * r;
}

string Circle::to_string() {
    stringstream ss;
    ss << "{\n"
       << "\t\"figure_type\": \"circle\",\n"
       << "\t\"radius\": " << *radius << ",\n"
       << "\t\"area\": " << this->calc_area() << "\n"
       << "}";
    return ss.str();
}