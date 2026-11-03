#include <iostream>
#include <limits>
#include "Library.h"

using namespace std;

int main()
{
    PriorityQueue queue;
    int choice;

    do
    {
        cout << "\n===== LIBRARY PRIORITY QUEUE =====\n";
        cout << "1. Add Book Request\n";
        cout << "2. Process Highest Priority Request\n";
        cout << "3. Display All Requests\n";
        cout << "4. Check Queue Status\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            BookRequestNode* request = new BookRequestNode;

            cout << "Enter Student ID: ";
            cin >> request->studentID;

            cout << "Enter Student Name: ";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            getline(cin, request->studentName);

            cout << "Enter Book ID: ";
            cin >> request->bookID;

            cout << "Enter Book Title: ";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            getline(cin, request->bookTitle);

            cout << "\nPriority Levels:\n";
            cout << "1. Exam / Urgent Requirement\n";
            cout << "2. Assignment / Project\n";
            cout << "3. Normal Reading\n";
            cout << "Enter Priority: ";
            cin >> request->priority;

            if (request->priority >= 1 && request->priority <= 3)
            {
                request->next = nullptr;
                queue.Add(request);
            }
            else
            {
                cout << "Invalid priority! Enter 1, 2 or 3.\n";
                delete request;
            }

            break;
        }

        case 2:
        {
            BookRequestNode* request = queue.Remove();

            if (request == nullptr)
            {
                cout << "No book requests available.\n";
            }
            else
            {
                cout << "\nProcessing Highest Priority Request:\n";
                cout << "Student Name: " << request->studentName << endl;
                cout << "Book Title: " << request->bookTitle << endl;
                cout << "Priority: " << request->priority << endl;

                delete request;
            }

            break;
        }

        case 3:
            queue.PrintQueue();
            break;

        case 4:
            if (queue.IsEmpty())
                cout << "Queue is Empty.\n";
            else
                cout << "Queue is Not Empty.\n";
            break;

        case 5:
            cout << "Program Exited Successfully.\n";
            break;

        default:
            cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 5);

    return 0;
}