
#include <iostream>
#include <string>
using namespace std;

class Student {
    string name;
    int rollNo;
    float marks[5], total, average;

public:
    void getDetails() {
        cout << "Enter student name: ";
        getline(cin, name);

        cout << "Enter roll number: ";
        cin >> rollNo;

        total = 0;

        cout << "\nEnter marks for 5 subjects:\n";
        for (int i = 0; i < 5; i++) {
            cout << "Subject " << i + 1 << ": ";
            cin >> marks[i];
            total += marks[i];
        }

        average = total / 5;
    }

    void displayDetails() {
        cout << "\n----- STUDENT REPORT -----\n";
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollNo << endl;
        cout << "Total Marks: " << total << "/500" << endl;
        cout << "Average: " << average << "%" << endl;

        if (average >= 90)
            cout << "Grade: A+";
        else if (average >= 80)
            cout << "Grade: A";
        else if (average >= 70)
            cout << "Grade: B";
        else if (average >= 60)
            cout << "Grade: C";
        else if (average >= 50)
            cout << "Grade: D";
        else
            cout << "Grade: Fail";

        cout << endl;
    }
};

int main() {
    Student s;

    s.getDetails();
    s.displayDetails();

    return 0;
}
