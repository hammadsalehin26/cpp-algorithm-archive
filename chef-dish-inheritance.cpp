/*
--------------------------------------------------------------
    Project      : Chef Dish Hierarchy
    Repository   : chef-dish-inheritance
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Demonstrate C++ inheritance, method overriding, and polymorphism.
        - Showcase clean, minimal, and efficient class design.
        - Maintain minimal time and space complexity.

    Technical Highlights:
        - Uses public inheritance
        - Method overriding (biryani) in derived class
        - Time Complexity : O(1) for each method call
        - Space Complexity: O(1) per object
--------------------------------------------------------------
*/

#include <iostream>
using namespace std;

// Base class: Chef
class Chef {
public:
    // Outputs chef's special dish
    void specialDish() const {
        cout << "Chicken Chap";
    }

    // Outputs regular dish
    void regular() const {
        cout << "Roti Bhunna";
    }

    // Outputs biryani (can be overridden)
    virtual void biryani() const {
        cout << "Mutton Biryani";
    }
};

// Derived class: ItalianChef
class ItalianChef : public Chef {
public:
    // Outputs chef's famous Italian dish
    void famousDish() const {
        cout << "Pasta with Monzarella Cheese";
    }

    // Overrides base class biryani method
    void biryani() const override {
        cout << "Chicken Fried Rice";
    }
};

int main() {
    // Base class object
    Chef chef1;
    chef1.regular();  // Calls Chef::regular()
    cout << endl;

    // Derived class object
    ItalianChef chef2;
    chef2.biryani();  // Calls ItalianChef::biryani() due to overriding
    cout << endl;

    // Optional demonstration of derived class additional method
    chef2.famousDish();
    cout << endl;

    return 0;
}
