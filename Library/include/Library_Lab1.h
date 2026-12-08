
#ifndef LIBRARY_H
#define LIBRARY_H

#include <string>
using namespace std;

// Self-referential Student Node
struct StudentNode
{
    int studentID;
    string studentName;
    string department;

    StudentNode* next;
};

class StudentRecords
{
private:
    StudentNode* head;

public:
    StudentRecords();

    void addAtBeginning(int id, string name, string department);

    void addAtEnd(int id, string name, string department);

    void displayStudents();

    ~StudentRecords();
};

#endif
