
#include <iostream>
#include "Library.h"

using namespace std;

int main()
{
    StudentRecords university;

    cout << "====================================\n";
    cout << "  STUDENT RECORD MANAGEMENT SYSTEM\n";
    cout << "====================================\n";

    // Creating five student records dynamically

    university.addAtEnd(101, "Ali", "Computer Science");
    university.addAtEnd(102, "Sara", "Software Engineering");
    university.addAtEnd(103, "Ahmed", "Information Technology");
    university.addAtEnd(104, "Ayesha", "Data Science");
    university.addAtEnd(105, "Bilal", "Computer Science");

    cout << "\nInitial Student Records:";
    university.displayStudents();

    // Adding a student at the beginning

    cout << "\nAdding student at the beginning:\n";

    university.addAtBeginning(
        100, "Fatima", "Artificial Intelligence");

    // Adding a student at the end

    cout << "\nAdding student at the end:\n";

    university.addAtEnd(
        106, "Hassan", "Cyber Security");

    // Displaying complete student list

    cout << "\nFinal Student Records:";
    university.displayStudents();

    return 0;
}
