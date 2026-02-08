#ifndef RECT_H
#define RECT_H

#include "Shape.h"
#include "Registry.h"
#include <iostream>
#include <iomanip>

// rect shape implementation 
class Rect : public Shape {
public:
    std::string getInfo() const override {
        return "A rectangle has 4 sides broken into 2 side pairs of equal length and are parallel.  If the user provides the length of each pair:";
    }
    
    std::string getHelp(const std::string& prog) const override {
        return "    \"" + prog + " rect <length side 1> <length side 2>\"";
    }
    
    int getCount() const override {
        return 2;  // needs 2 params, length and breadth 
    }
    
    void calc(const std::vector<double>& vals) const override {
        double len1 = vals[0];
        double len2 = vals[1];
        double perim = 2 * (len1 + len2);
        double area = len1 * len2;
        
        std::cout << "\nCalculations for rectangle with sides " 
                  << len1 << " and " << len2 << ":\n";
        std::cout << "  Perimeter: " << std::fixed << std::setprecision(2) 
                  << perim << "\n";
        std::cout << "  Area: " << area << "\n";
    }
};

// auto-register rect at program startup
static AutoReg<Rect> regRect("rect");

#endif // RECT_H
