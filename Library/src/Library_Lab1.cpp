
#include <iostream>
#include "Library_Lab1.h"

using namespace std;

// Constructor
StudentRecords::StudentRecords()
{
    head = NULL;
}

// Add student at beginning
void StudentRecords::addAtBeginning(
    int id, string name, string department)
{
    StudentNode* newNode = new StudentNode;

    newNode->studentID = id;
    newNode->studentName = name;
    newNode->department = department;

    newNode->next = head;
    head = newNode;

    cout << "Student added at beginning successfully!\n";
}

// Add student at end
void StudentRecords::addAtEnd(
    int id, string name, string department)
{
    StudentNode* newNode = new StudentNode;

    newNode->studentID = id;
    newNode->studentName = name;
    newNode->department = department;
    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
    }
    else
    {
        StudentNode* runner = head;

        while (runner->next != NULL)
        {
            runner = runner->next;
        }

        runner->next = newNode;
    }

    cout << "Student added at end successfully!\n";
}

// Display all students using runner pointer
void StudentRecords::displayStudents()
{
    if (head == NULL)
    {
        cout << "\nNo student records found.\n";
        return;
    }

    StudentNode* runner = head;

    cout << "\n========== STUDENT RECORDS ==========\n";

    while (runner != NULL)
    {
        cout << "\nStudent ID: " << runner->studentID;
        cout << "\nStudent Name: " << runner->studentName;
        cout << "\nDepartment: " << runner->department << "\n";

        runner = runner->next;
    }

    cout << "\n=====================================\n";
}

// Destructor
StudentRecords::~StudentRecords()
{
    StudentNode* current = head;

    while (current != NULL)
    {
        StudentNode* temp = current;
        current = current->next;
        delete temp;
    }

    head = NULL;
}
