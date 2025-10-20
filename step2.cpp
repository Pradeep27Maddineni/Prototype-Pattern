#ifndef BLACKSHEEP_H
#define BLACKSHEEP_H

// Include the base class interface
#include "Sheep.h" 
#include <iostream>
#include <string>

class BlackSheep : public Sheep {
private:
    std::string name;

public:
    // Constructor
    BlackSheep(const std::string& name) : name(name) {
        std::cout << "BlackSheep created with name: " << name << std::endl;
    }

    // Destructor (Virtual in base class, often default here)
    ~BlackSheep() override {
        std::cout << "BlackSheep " << name << " destroyed." << std::endl;
    }

    // 1. Implementation of the clone method (The "deep copy" operation)
    // The const keyword is important as cloning doesn't change the original object.
    Sheep* clone() const override {
        // Creates a *new* object of the concrete type (BlackSheep) 
        // using the current object's state (this->name).
        return new BlackSheep(this->name);
    }

    // 2. Implementation of getName
    std::string getName() const override {
        return name;
    }

    // 3. Implementation of setName
    void setName(const std::string& newName) override {
        this->name = newName;
    }
};

#endif // BLACKSHEEP_H

..


#ifndef WHITESHEEP_H
#define WHITESHEEP_H

// Include the abstract base class (interface)
#include "Sheep.h" 
#include <iostream>
#include <string>

class WhiteSheep : public Sheep {
private:
    std::string name;

public:
    // Constructor
    WhiteSheep(const std::string& name) : name(name) {
        std::cout << "WhiteSheep created with name: " << name << std::endl;
    }

    // Destructor (Override from base class)
    ~WhiteSheep() override {
        std::cout << "WhiteSheep " << name << " destroyed." << std::endl;
    }

    // 1. Implementation of the clone method (The Prototype operation)
    // It creates a new object of the concrete type (WhiteSheep) on the heap.
    Sheep* clone() const override {
        // Creates a new WhiteSheep instance with the current object's state (this->name).
        return new WhiteSheep(this->name);
    }

    // 2. Implementation of getName
    std::string getName() const override {
        return name;
    }

    // 3. Implementation of setName
    void setName(const std::string& newName) override {
        this->name = newName;
    }
};

#endif // WHITESHEEP_H