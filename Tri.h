#ifndef TRI_H
#define TRI_H

#include "Shape.h"
#include "Registry.h"
#include <iostream>
#include <iomanip>
#include <cmath>

// tri shape implementation 
class Tri : public Shape {
public:
    std::string getInfo() const override {
        return "A triangle has three sides.  If the user provides the length of each side:";
    }
    
    std::string getHelp(const std::string& prog) const override {
        return "    \"" + prog + " tri <side1> <side2> <side3>\"";
    }
    
    int getCount() const override {
        return 3;  // needs 3 params: all side lengths
    }
    
    void calc(const std::vector<double>& vals) const override {
        double a = vals[0];
        double b = vals[1];
        double c = vals[2];
        
        // check if valid tri
        if (a + b <= c || a + c <= b || b + c <= a) {
            std::cout << "\nError: These sides do not form a valid triangle.\n";
            return;
        }
        
        double perim = a + b + c;
        // general formula for area calc
        double s = perim / 2.0;
        double area = std::sqrt(s * (s - a) * (s - b) * (s - c));
        
        std::cout << "\nCalculations for triangle with sides " 
                  << a << ", " << b << ", " << c << ":\n";
        std::cout << "  Perimeter: " << std::fixed << std::setprecision(2) 
                  << perim << "\n";
        std::cout << "  Area: " << area << "\n";
    }
};

// auto-register tri at program startup
static AutoReg<Tri> regTri("tri");

#endif // TRI_H
