#include "Triangle.h"
#include <sstream>
#include <string>

using namespace std;

Triangle::Triangle(double a, double b, double c) {
    this->side_a = new double(a);
    this->side_b = new double(b);
    this->side_c = new double(c);
}

Triangle::~Triangle() {
    delete side_a;
    delete side_b;
    delete side_c;
}

double Triangle::calc_area() {
    double a = *side_a;
    double b = *side_b;
    double c = *side_c;
    double p = (a + b + c) / 2.0;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

string Triangle::to_string() {
    stringstream ss;
    ss << "{\n"
       << "\t\"figure_type\": \"triangle\",\n"
       << "\t\"sides\": [" << *side_a << ", " << *side_b << ", " << *side_c << "],\n"
       << "\t\"area\": " << this->calc_area() << "\n"
       << "}";
    return ss.str();
}