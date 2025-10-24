#include <iostream>
using namespace std;

// Abstract class to enforce promotion functionality
class AbstractEmployee {
public:
    virtual void askForPromotion() = 0; // Pure virtual function
};

// Employee class inheriting abstractEmployee
class Employee : public AbstractEmployee {
private:
    string name;
    string company;
    string post;
    int salary;
    int age;

public:
    // Constructor to initialize employee object
    Employee(string aName, string aCompany, string aPost, int aSalary, int aAge) 
        : name(aName), company(aCompany), post(aPost), salary(aSalary), age(aAge) {}

    // Setter methods
    void setName(const string& aName) { name = aName; }
    void setCompany(const string& aCompany) { company = aCompany; }
    void setPost(const string& aPost) { post = aPost; }
    void setSalary(int aSalary) { salary = aSalary; }
    void setAge(int aAge) { age = aAge; }

    // Getter methods
    string getName() const { return name; }
    string getCompany() const { return company; }
    string getPost() const { return post; }
    int getSalary() const { return salary; }
    int getAge() const { return age; }

    // Display full employee credentials
    void displayCredentials() const {
        cout << "Name: " << name << endl;
        cout << "Company: " << company << endl;
        cout << "Post: " << post << endl;
        cout << "Salary: " << salary << endl;
        cout << "Age: " << age << endl;
    }

    // Promotion logic based on age
    void askForPromotion() override {
        if (age >= 30) {
            cout << "Promotion has been granted!!" << endl;
        } else {
            cout << "Promotion has been declined!!" << endl;
        }
    }
};

int main() {
    // Initialize employee
    Employee emp1("Hammad Salehin", "Google", "Systems Design Engineer", 15000000, 36);

    // Display employee details
    emp1.displayCredentials();

    // Update and display name
    emp1.setName("Hammad Salehin");
    cout << "Updated Name: " << emp1.getName() << endl;

    // Check promotion eligibility
    emp1.askForPromotion();

    return 0;
}
