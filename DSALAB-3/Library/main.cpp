
#include <iostream>
#include <limits>
#include "Library.h"
using namespace std;

int main()
{
    Queue requests;
    int choice;

    do
    {
        cout << "\n===== LIBRARY BOOK REQUEST SYSTEM =====" << endl;
        cout << "1. Add Book Request" << endl;
        cout << "2. Serve Next Request" << endl;
        cout << "3. Display All Requests" << endl;
        cout << "4. Check if Queue is Empty" << endl;
        cout << "5. Check if Queue is Not Empty" << endl;
        cout << "6. Exit" << endl;

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            BookRequestNode* request = new BookRequestNode;

            cout << "Enter Student ID: ";
            cin >> request->studentID;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter Student Name: ";
            getline(cin, request->studentName);

            cout << "Enter Book ID: ";
            cin >> request->bookID;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter Book Title: ";
            getline(cin, request->bookTitle);

            request->next = nullptr;

            requests.EnQueue(request);
            break;
        }

        case 2:
        {
            BookRequestNode* served = requests.DeQueue();

            if (served == nullptr)
            {
                cout << "\nNo request available!" << endl;
            }
            else
            {
                cout << "\nRequest Served Successfully!" << endl;
                cout << "Student ID: " << served->studentID << endl;
                cout << "Student Name: " << served->studentName << endl;
                cout << "Book ID: " << served->bookID << endl;
                cout << "Book Title: " << served->bookTitle << endl;

                delete served;
            }
            break;
        }

        case 3:
            requests.PrintQueue();
            break;

        case 4:
            if (requests.IsEmpty())
                cout << "\nQueue is Empty." << endl;
            else
                cout << "\nQueue is Not Empty." << endl;
            break;

        case 5:
            if (requests.IsNotEmpty())
                cout << "\nQueue is Not Empty." << endl;
            else
                cout << "\nQueue is Empty." << endl;
            break;

        case 6:
            cout << "\nExiting Program..." << endl;
            break;

        default:
            cout << "\nInvalid Choice! Try Again." << endl;
        }

    } while (choice != 6);

    return 0;
}
