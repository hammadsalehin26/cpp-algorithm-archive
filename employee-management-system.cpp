#include <iostream>
#include <string>
using namespace std;

/*
 * Program: Employee Management System
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *  - Demonstrates abstraction, encapsulation, inheritance, and polymorphism.
 *  - Tracks employee, developer, and teacher details efficiently.
 *  - Determines promotion eligibility and work engagement dynamically.
 */

class AbstractEmployee {
public:
    virtual void askForPromotion() = 0; // Pure virtual function enforces abstraction
};

class Employee : public AbstractEmployee {
protected:
    string name;

public:
    string company;
    string post;
    int salary;
    int age;

    // Constructor to initialize all attributes
    Employee(const string& aName, const string& aCompany, const string& aPost, int aSalary, int aAge)
        : name(aName), company(aCompany), post(aPost), salary(aSalary), age(aAge) {}

    // Setters
    void setName(const string& Name) { name = Name; }
    void setCompany(const string& Company) { company = Company; }
    void setPost(const string& Post) { post = Post; }
    void setSalary(int Salary) { salary = Salary; }
    void setAge(int Age) { age = Age; }

    // Getters
    string getName() const { return name; }
    string getCompany() const { return company; }
    string getPost() const { return post; }
    int getSalary() const { return salary; }
    int getAge() const { return age; }

    // Display employee credentials
    void displayCredentials() const {
        cout << "Name: " << name << "\nCompany: " << company << "\nPost: " << post
             << "\nSalary: " << salary << "\nAge: " << age << endl;
    }

    // Determine promotion eligibility
    void askForPromotion() override {
        if (age >= 30) cout << "Promotion has been granted!" << endl;
        else cout << "Promotion has been declined!" << endl;
    }

    // Virtual work description
    virtual void Work() const {
        cout << name << " is engaged with " << company << " as a " << post << "." << endl;
    }
};

class Developer : public Employee {
public:
    string favProgrammingLanguage;

    Developer(const string& aName, const string& aCompany, const string& aPost, int aSalary, int aAge, const string& aFavLang)
        : Employee(aName, aCompany, aPost, aSalary, aAge), favProgrammingLanguage(aFavLang) {}

    // Developer-specific functionality
    void displayInterest() const {
        cout << name << " debugs errors using " << favProgrammingLanguage << "." << endl;
    }

    // Optional: override work method for polymorphic behavior
    void Work() const override {
        cout << name << " is developing software at " << company << " using " << favProgrammingLanguage << "." << endl;
    }
};

class Teacher : public Employee {
public:
    string subject;

    Teacher(const string& aName, const string& aCompany, const string& aPost, int aSalary, int aAge, const string& aSubject)
        : Employee(aName, aCompany, aPost, aSalary, aAge), subject(aSubject) {}

    // Teacher-specific functionality
    void displayCourseDetails() const {
        cout << name << " teaches " << subject << " to students of age " << age
             << " at " << company << " who currently holds the post of " << post << "." << endl;
    }

    void Work() const override {
        cout << name << " is teaching " << subject << " at " << company << "." << endl;
    }
};

int main() {
    // Base employee examples
    Employee emp1("Hammad Salehin", "Google", "Systems Design Engineer", 15000000, 36);
    Employee emp2("Souhardya Dutta", "Google", "Systems Design Engineer", 10000000, 36);

    emp1.displayCredentials();
    emp1.askForPromotion();

    cout << endl;

    // Developer example
    Developer dev("Hammad Salehin", "Google", "Systems Design Engineer", 15000000, 36, "C++");
    dev.displayInterest();

    // Teacher example
    Teacher t("Anindya Sundar Das", "Jadavpur University", "H.O.D.", 200000, 19, "Engineering Mechanics");
    t.displayCourseDetails();

    cout << endl;

    // Demonstrating polymorphism
    Employee* e1 = &dev;
    Employee* e2 = &t;
    e1->Work(); // Developer's overridden Work method
    e2->Work(); // Teacher's overridden Work method

    return 0;
}
