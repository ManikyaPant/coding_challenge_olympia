#include "Registry.h"
#include "Round.h"
#include "Box.h"
#include "Rect.h"
#include "Tri.h"
#include <iostream>
#include <vector>
#include <string>

//
// 
// this main fx only interacts with:
// - Registry (to discover and create shapes)
// - Shape interface (to use shapes)
// 
// it has NO knowlege of Round, Box, Rect, or any concrete class
int main(int argc, char* argv[]) {
    std::string prog = argv[0];
    
    // no shape name provided - show availble shapes
    if (argc < 2) {
        std::cout << "Usage: " << prog << " <shape_type> [parameters...]\n\n";
        std::cout << "Available shapes:\n";
        
        auto names = Registry::get().getNames();
        for (const auto& nm : names) {
            std::cout << "  - " << nm << "\n";
        }
        std::cout << "\nUse '" << prog << " <shape_type>' for details about that shape.\n";
        return 1;
    }
    
    std::string name = argv[1];
    
    // try to create the shape 
    auto obj = Registry::get().make(name);
    
    if (!obj) {
        std::cout << "Unknown shape: " << name << "\n";
        std::cout << "Use '" << prog << "' to see available shapes.\n";
        return 1;
    }
    
    // just description requested 
    if (argc == 2) {
        std::cout << obj->getInfo() << "\n\n";
        std::cout << obj->getHelp(prog) << "\n\n";
        std::cout << "The program can calculate: ";
        
        // could be more sophisticated, but keeping it simple
        if (name == "round") {
            std::cout << "circumference, area\n";
        } else {
            std::cout << "perimeter, area\n";
        }
        
        return 0;
    }
    
    // parse params
    int need = obj->getCount();
    int have = argc - 2;
    
    if (have != need) {
        std::cout << "Error: Expected " << need 
                  << " parameter(s), got " << have << "\n\n";
        std::cout << obj->getHelp(prog) << "\n";
        return 1;
    }
    
    // convert params to doubles
    std::vector<double> vals;
    for (int i = 2; i < argc; ++i) {
        try {
            vals.push_back(std::stod(argv[i]));
        } catch (...) {
            std::cout << "Error: Invalid numeric parameter: " << argv[i] << "\n";
            return 1;
        }
    }
    
    // let the shape do its work happen!)
    obj->calc(vals);
    
    return 0;
}
