#ifndef SHEEP_H
#define SHEEP_H

#include <string>

// The Sheep abstract base class (interface)
class Sheep {
public:
    // Virtual destructor is crucial for proper cleanup when deleting via a base class pointer
    virtual ~Sheep() = default;

    // The 'clone' method is a pure virtual function, making this class abstract.
    // It returns a pointer to a new Sheep object (the copy).
    virtual Sheep* clone() const = 0; 
    
    // Concrete interface methods (pure virtual for the interface)
    virtual std::string getName() const = 0;
    virtual void setName(const std::string& name) = 0;
};

#endif // SHEEP_H