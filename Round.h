#ifndef ROUND_H
#define ROUND_H

#include "Shape.h"
#include "Registry.h"
#include <iostream>
#include <iomanip>
#include <cmath>

// round shape implementation
class Round : public Shape {
public:
    std::string getInfo() const override {
        return "A circle has a radius.  If the user provides the radius:";
    }
    
    std::string getHelp(const std::string& prog) const override {
        return "    \"" + prog + " round <radius>\"";
    }
    
    int getCount() const override {
        return 1;  // needs 1 param: radius
    }
    
    void calc(const std::vector<double>& vals) const override {
        double rad = vals[0];
        double circ = 2 * M_PI * rad;
        double area = M_PI * rad * rad;
        
        std::cout << "\nCalculations for circle with radius " << rad << ":\n";
        std::cout << "  Circumference: " << std::fixed << std::setprecision(2) 
                  << circ << "\n";
        std::cout << "  Area: " << area << "\n";
    }
};

// auto-register round shape at program startup
static AutoReg<Round> regRound("round");

#endif // ROUND_H
