#ifndef BOX_H
#define BOX_H

#include "Shape.h"
#include "Registry.h"
#include <iostream>
#include <iomanip>

// box shape implement
class Box : public Shape {
public: 
    std::string getInfo() const override {
        return "A square has four sides that are of equal length.  If the user provides the length:";
    }
    
    std::string getHelp(const std::string& prog) const override {
        return "    \"" + prog + " box <length>\"";
    }
    
    int getCount() const override {
        return 1;  // needs 1 param: side length
    }
    
    void calc(const std::vector<double>& vals) const override {
        double len = vals[0];
        double perim = 4 * len;
        double area = len * len;
        
        std::cout << "\nCalculations for square with length " << len << ":\n";
        std::cout << "  Perimeter: " << std::fixed << std::setprecision(2) 
                  << perim << "\n";
        std::cout << "  Area: " << area << "\n";
    }
};

// auto-register box at program startup
static AutoReg<Box> regBox("box");

#endif // BOX_H
