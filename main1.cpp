#include <iostream>
#include <limits>
#include "Figures.h"
#include "Circle.h"
#include "Rectangle.h"
#include "Triangle.h"
#include "Ellipse.h"

using namespace std;

int main() {
    cout << "Select the shape type: \n";
    cout << "1 - Circle \n";
    cout << "2 - Rectangle \n";
    cout << "3 - Triangle \n";
    cout << "4 - Ellipse \n";
    cout << "Your choice: ";
    
    int choice;
    cin >> choice;
    
    if (choice < 1 || choice > 4) {
        cout << "Mistake!!! \n";
        choice = 1;
    }
    
    Figure* figure = nullptr;
    double height;
    
    switch (choice) {
        case 1: {

            double radius;
            cout << "Enter the radius of the circle: ";
            cin >> radius;

            if (radius <= 0) {
                cout << "Incorrect radius. The radius of 1.0 is used \n";
                radius = 1.0;
            }
            figure = new Circle(radius);
            break;
        }
        case 2: {

            double width, height_rect;
            cout << "Enter the width of the rectangle: ";
            cin >> width;

            cout << "Enter the height of the rectangle: ";
            cin >> height_rect;

            if (width <= 0 || height_rect <= 0) {
                cout << "Incorrect dimensions. The dimensions used are 2.0 x 3.0 \n";
                width = 2.0;
                height_rect = 3.0;
            }
            figure = new Rectangle(width, height_rect);
            break;
        }
        case 3: {

            double a, b, c;
            cout << "Enter the sides of the triangle (separated by a space): ";
            cin >> a >> b >> c;

            if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a) {
                cout << "Incorrect sides. A 3.0 x 4.0 x 5.0 triangle is used \n";
                a = 3.0; b = 4.0; c = 5.0;
            }
            figure = new Triangle(a, b, c);
            break;
        }
        case 4: {

            double a, b;
            cout << "Enter the major and minor semi-axes of the ellipse: ";
            cin >> a >> b;

            if (a <= 0 || b <= 0) {
                cout << "Incorrect semi-axes. Semi-axes 2.0 x 1.5 are used \n";
                a = 2.0; b = 1.5;
            }
            figure = new Ellipse(a, b);
            break;
        }
        default:
            cout << "Wrong choice. A default circle has been created. \n";
            figure = new Circle(1.0);
    }
    
    cout << "\nEnter the height of the cylinder: ";
    cin >> height;
    if (height <= 0) {
        cout << "Incorrect height. Height 1.0 is used \n";
        height = 1.0;
    }
    
    cout << figure->to_string() << endl;
    cout << "\n The area of the figure: " << figure->calc_area() << endl;
    cout << "Cylinder volume with height: " << height << ": " 
         << calc_cylinder_volume(figure, height) << endl;
    
    delete figure;
    
    return 0;
}