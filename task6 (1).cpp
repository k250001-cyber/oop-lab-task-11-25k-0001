#include <iostream>
using namespace std;

class InvalidAgeException {
public:
    const char* what() { return "Age must be between 1 and 119"; }
};

class InvalidSalaryException {
public:
    const char* what() { return "Salary must be positive"; }
};

class InvalidHeightException {
public:
    const char* what() { return "Height must be positive"; }
};

int main() {
    int age;
    float salary, height;

    cout << "Enter age: ";
    cin >> age;
    try {
        if (age <= 0 || age >= 120) throw InvalidAgeException();
        cout << "Age accepted.\n";
    } catch (InvalidAgeException e) {
        cout << "InvalidAgeException caught: " << e.what() << "\n";
    }

    cout << "Enter salary: ";
    cin >> salary;
    try {
        if (salary <= 0) throw InvalidSalaryException();
        cout << "Salary accepted.\n";
    } catch (InvalidSalaryException e) {
        cout << "InvalidSalaryException caught: " << e.what() << "\n";
    }

    cout << "Enter height: ";
    cin >> height;
    try {
        if (height <= 0) throw InvalidHeightException();
        cout << "Height accepted.\n";
    } catch (InvalidHeightException e) {
        cout << "InvalidHeightException caught: " << e.what() << "\n";
    }

    return 0;
}
