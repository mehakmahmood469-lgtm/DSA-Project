
#include "../include/Library_Lab9.h"
#include "../include/HashTable.h"

#include <iostream>
#include <limits>
#include <string>
using namespace std;

void runLibraryLab9()
{
    HashTable library;
    int choice;
    int id;
    string title;

    do
    {
        cout << "\n====================================\n";
        cout << "    LIBRARY HASH TABLE SYSTEM\n";
        cout << "====================================\n";
        cout << "1. Insert New Book\n";
        cout << "2. Search Book\n";
        cout << "3. Delete Book\n";
        cout << "4. Display Hash Table\n";
        cout << "5. Exit Lab 9\n";
        cout << "====================================\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice))
        {
            cout << "Invalid input! Enter a number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice)
        {
            case 1:
                cout << "Enter Book ID: ";
                if (!(cin >> id))
                {
                    cout << "Invalid Book ID!\n";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    break;
                }

                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                cout << "Enter Book Title: ";
                getline(cin, title);

                if (title.empty())
                {
                    cout << "Book title cannot be empty.\n";
                    break;
                }

                library.Insert(id, title);
                break;

            case 2:
                cout << "Enter Book ID to Search: ";
                if (!(cin >> id))
                {
                    cout << "Invalid Book ID!\n";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    break;
                }

                library.Search(id);
                break;

            case 3:
                cout << "Enter Book ID to Delete: ";
                if (!(cin >> id))
                {
                    cout << "Invalid Book ID!\n";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    break;
                }

                library.Remove(id);
                break;

            case 4:
                library.Display();
                break;

            case 5:
                cout << "Library Hash Table Lab Exited Successfully!\n";
                break;

            default:
                cout << "Invalid choice! Please try again.\n";
        }

    } while (choice != 5);
}
