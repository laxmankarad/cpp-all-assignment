#include <iostream>
#include <algorithm>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    string dob;
    float totalMarks;

public:
    Student() {
        rollNo = 0;
        name = "";
        dob = "";
        totalMarks = 0.0;
    }
    Student(int r, string n, string d, float m) {
        rollNo = r;
        name = n;
        dob = d;
        totalMarks = m;
    }

    // Function to display student details
    void display() const {
        cout << "Roll No: " << rollNo
             << ", Name: " << name
             << ", DOB: " << dob
             << ", Total Marks: " << totalMarks << endl;
    }

    // Getter functions for sorting
    int getRollNo() const { return rollNo; }
    string getDOB() const { return dob; }
    float getTotalMarks() const { return totalMarks; }
};

int main() {
    // Creating array of 10 students using parameterized constructor
    Student students[10] = {
        Student(3, "Amit", "2004-05-12", 450),
        Student(1, "Neha", "2003-03-22", 480),
        Student(5, "Rahul", "2004-01-15", 420),
        Student(2, "Sneha", "2003-12-10", 500),
        Student(4, "Vikram", "2004-07-08", 390),
        Student(6, "Priya", "2003-09-18", 470),
        Student(8, "Arjun", "2004-11-30", 410),
        Student(7, "Kavya", "2003-06-25", 495),
        Student(9, "Rohit", "2004-02-14", 430),
        Student(10, "Anjali", "2003-08-05", 460)
    };

    // Sort by Roll Number
    sort(students, students + 10, [](Student a, Student b) {
        return a.getRollNo() < b.getRollNo();
    });

    cout << "\n--- Sorted by Roll Number ---\n";
    for (int i = 0; i < 10; i++)
        students[i].display();

    // Sort by Date of Birth
    sort(students, students + 10, [](Student a, Student b) {
        return a.getDOB() < b.getDOB();
    });

    cout << "\n--- Sorted by Date of Birth ---\n";
    for (int i = 0; i < 10; i++)
        students[i].display();
    sort(students, students + 10, [](Student a, Student b) {
        return a.getTotalMarks() < b.getTotalMarks();
    });

    cout << "\n--- Sorted by Total Marks ---\n";
    for (int i = 0; i < 10; i++)
        students[i].display();

    return 0;
}