// ==========================================================
// Student Academic & GPA Management System (C++ OOP)
// Author: Eman Rehman
// Concepts: Classes, Objects, Constructors, Encapsulation, Arrays & Loops
// ==========================================================

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    float marks[3];
    float percentage;
    char grade;

public:
    // Constructor to initialize default values
    Student() {
        rollNo = 0;
        name = "";
        percentage = 0.0;
        grade = 'F';
    }

    // Method to input student details
    void inputDetails() {
        cout << "\nEnter Student Roll Number: ";
        cin >> rollNo;
        cin.ignore();
        cout << "Enter Student Name: ";
        getline(cin, name);

        float total = 0;
        for (int i = 0; i < 3; i++) {
            cout << "Enter Marks for Subject " << (i + 1) << " (out of 100): ";
            cin >> marks[i];
            total += marks[i];
        }
        calculateGrade(total);
    }

    // Method to calculate percentage and assign grade
    void calculateGrade(float totalMarks) {
        percentage = (totalMarks / 300.0) * 100.0;

        if (percentage >= 85)
            grade = 'A';
        else if (percentage >= 70)
            grade = 'B';
        else if (percentage >= 55)
            grade = 'C';
        else if (percentage >= 40)
            grade = 'D';
        else
            grade = 'F';
    }

    // Method to display student report
    void displayReport() const {
        cout << "\n----------------------------------------";
        cout << "\nRoll No    : " << rollNo;
        cout << "\nName       : " << name;
        cout << "\nPercentage : " << fixed << setprecision(2) << percentage << "%";
        cout << "\nGrade      : " << grade;
        cout << "\n----------------------------------------\n";
    }
};

int main() {
    int count;
    cout << "=== Student Academic Management System ===\n";
    cout << "How many student records do you want to enter? ";
    cin >> count;

    Student* students = new Student[count];

    for (int i = 0; i < count; i++) {
        cout << "\n--- Entering Details for Student " << (i + 1) << " ---";
        students[i].inputDetails();
    }

    cout << "\n\n========== FINAL STUDENT REPORTS ==========\n";
    for (int i = 0; i < count; i++) {
        students[i].displayReport();
    }

    delete[] students;
    return 0;
}
