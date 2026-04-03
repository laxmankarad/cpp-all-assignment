#include <iostream>
using namespace std;


string companyName = "Tech Solutions Pvt Ltd";

class Employee {
private:
    int empId;
    string name;
    float salary;

public:
    static int totalEmployees;
    Employee(int id, string n, float s) {
        empId = id;
        name = n;
        salary = s;
        totalEmployees++;
    }
    void display() {
        cout << "\nEmployee ID: " << empId << endl;
        cout << "Name: " << name << endl;
        cout << "Salary: " << salary << endl;
        cout << "Company: " << companyName << endl;
    }

    // Static function
    static void showTotalEmployees() {
        cout << "\nTotal Employees = " << totalEmployees << endl;
    }
};

// Initialize static variable
int Employee::totalEmployees = 0;

int main() {
    // Creating 5 employee objects
    Employee e1(101, "Amit", 50000);
    Employee e2(102, "Neha", 60000);
    Employee e3(103, "Raj", 55000);
    Employee e4(104, "Priya", 65000);
    Employee e5(105, "Karan", 70000);
    e1.display();
    e2.display();
    e3.display();
    e4.display();
    e5.display();
    Employee::showTotalEmployees();

    return 0;
}