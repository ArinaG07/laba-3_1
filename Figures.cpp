#include "Figures.h"
#include <cmath>
#include <sstream>
#include <string>

using namespace std;

double calc_cylinder_volume(Figure* base, double height) {
    if (base == nullptr || height < 0) {
        return -1;
    }

    return base->calc_area() * height;
}