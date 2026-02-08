#ifndef SHAPE_H
#define SHAPE_H

#include <string>
#include <vector>

// base interface for any shape
// main fxn only knows about this
class Shape {
public:
    virtual ~Shape() = default;
    
    // returns description of what this shape is
    virtual std::string getInfo() const = 0;
    
    // returns usage info showing required params
    virtual std::string getHelp(const std::string& prog) const = 0;
    
    // returns the num of params this shape needs
    virtual int getCount() const = 0;
    
    // process the params and output calculation
    virtual void calc(const std::vector<double>& vals) const = 0;
};

#endif // SHAPE_H
