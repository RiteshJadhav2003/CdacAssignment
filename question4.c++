#include <iostream>
using namespace std;

class Employee {
private:
    int empID;
    string empName;
    double empSalary;
    double grossSalary;

public:
    // Setters
    void setEmpID(int id) { empID = id; }
    void setEmpName(string name) { empName = name; }
    void setEmpSalary(double salary) { empSalary = salary; }

    // Getters
    int getEmpID() { return empID; }
    string getEmpName() { return empName; }
    double getEmpSalary() { return empSalary; }
    double getGrossSalary() { return grossSalary; }

    void calculateGrossSalary() {
        if (empSalary <= 5000)
            grossSalary = empSalary + (empSalary * 0.10);
        else if (empSalary <= 10000)
            grossSalary = empSalary + (empSalary * 0.15);
        else
            grossSalary = empSalary + (empSalary * 0.20);
    }

    void displayEmployeeDetails() {
        cout << "\nEmployee ID: " << empID;
        cout << "\nEmployee Name: " << empName;
        cout << "\nSalary: " << empSalary;
        cout << "\nGross Salary: " << grossSalary << endl;
    }
};

int main() {
    Employee emp;
    int choice, id;
    string name;
    double salary;

    do {
        cout << "\n--- Employee Menu ---";
        cout << "\n1. Add New Employee";
        cout << "\n2. Calculate Gross Salary";
        cout << "\n3. Display Employee Details";
        cout << "\n4. Update Employee Salary";
        cout << "\n5. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter Employee ID: ";
            cin >> id;
            cout << "Enter Employee Name: ";
            cin >> name;
            cout << "Enter Salary: ";
            cin >> salary;
            emp.setEmpID(id);
            emp.setEmpName(name);
            emp.setEmpSalary(salary);
            break;

        case 2:
            emp.calculateGrossSalary();
            cout << "Gross Salary calculated!\n";
            break;

        case 3:
            emp.displayEmployeeDetails();
            break;

        case 4:
            cout << "Enter New Salary: ";
            cin >> salary;
            emp.setEmpSalary(salary);
            cout << "Salary Updated!\n";
            break;

        case 5:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice!";
        }
    } while (choice != 5);

    return 0;
}