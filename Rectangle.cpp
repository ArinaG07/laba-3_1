#include "Rectangle.h"
#include <sstream>
#include <string>

using namespace std;

Rectangle::Rectangle(double w, double h) {
    this->width = new double(w);
    this->height = new double(h);
}

Rectangle::~Rectangle() {
    delete width;
    delete height;
}

double Rectangle::calc_area() {
    return (*width) * (*height);
}

string Rectangle::to_string() {
    stringstream ss;
    ss << "{\n"
       << "\t\"figure_type\": \"rectangle\",\n"
       << "\t\"width\": " << *width << ",\n"
       << "\t\"height\": " << *height << ",\n"
       << "\t\"area\": " << this->calc_area() << "\n"
       << "}";
    return ss.str();
}