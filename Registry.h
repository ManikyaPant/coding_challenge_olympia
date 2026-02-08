#ifndef REGISTRY_H
#define REGISTRY_H

#include "Shape.h"
#include <map>
#include <memory>
#include <string>
#include <vector>

// registry that maps shape names to their factory fx
// this allows complete extensibility - new shapes just register themselvs
class Registry {
private:
    using Factory = std::unique_ptr<Shape>(*)();
    std::map<std::string, Factory> items;
    
    // singleton patern
    Registry() = default;
    
public:
    static Registry& get() {
        static Registry obj;
        return obj;
    }
    
    // shapes call this to register themselvs
    void add(const std::string& nm, Factory fn) {
        items[nm] = fn;
    }
    
    // create a shape by name
    std::unique_ptr<Shape> make(const std::string& nm) const {
        auto it = items.find(nm);
        if (it != items.end()) {
            return it->second();  // call the factory fx
        }
        return nullptr;  // shape not found
    }
    
    // list all registred shapes
    std::vector<std::string> getNames() const {
        std::vector<std::string> ns;
        for (const auto& p : items) {
            ns.push_back(p.first);
        }
        return ns;
    }
};

// helper class for auto-registrashun
// each shape can use this to register itself at program startup
template<typename T>
class AutoReg {
public:
    AutoReg(const std::string& name) {
        Registry::get().add(
            name,
            []() -> std::unique_ptr<Shape> {
                return std::make_unique<T>();
            }
        );
    }
};

#endif // REGISTRY_H
