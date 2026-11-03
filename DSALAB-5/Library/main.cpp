
#include "Library.h"
#include <iostream>
#include <limits>
using namespace std;

int main()
{
    LinkedList library;
    int choice, id, index, index1, index2;
    string title;

    do
    {
        cout << "\n===== LIBRARY BOOK COLLECTION SYSTEM =====\n";
        cout << "1. Display All Books\n";
        cout << "2. Insert Book at Head\n";
        cout << "3. Remove Book from Head\n";
        cout << "4. Insert Book at Index\n";
        cout << "5. Remove Book at Index\n";
        cout << "6. Swap Books\n";
        cout << "7. Sort Books by ID\n";
        cout << "8. Reverse Book Collection\n";
        cout << "9. Check Collection Status\n";
        cout << "10. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            library.Print();
            break;

        case 2:
            cout << "Enter Book ID: ";
            cin >> id;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter Book Title: ";
            getline(cin, title);

            library.Insert(library.CreateBook(id, title));
            cout << "Book inserted at head successfully!\n";
            break;

        case 3:
        {
            BookNode* removed = library.Remove();

            if (removed == nullptr)
                cout << "Collection is empty!\n";
            else
            {
                cout << "Removed Book: " << removed->title << endl;
                delete removed;
            }
            break;
        }

        case 4:
            cout << "Enter Book ID: ";
            cin >> id;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter Book Title: ";
            getline(cin, title);

            cout << "Enter Index: ";
            cin >> index;

            if (index < 0 || index > library.GetCount())
                cout << "Invalid index! Valid range: 0 to "
                     << library.GetCount() << endl;
            else
            {
                library.InsertAt(library.CreateBook(id, title), index);
                cout << "Book inserted successfully!\n";
            }
            break;

        case 5:
        {
            cout << "Enter Index to Remove: ";
            cin >> index;

            BookNode* removed = library.RemoveAt(index);

            if (removed == nullptr)
                cout << "Invalid index or collection is empty!\n";
            else
            {
                cout << "Removed Book: " << removed->title << endl;
                delete removed;
            }
            break;
        }

        case 6:
            cout << "Enter first index: ";
            cin >> index1;

            cout << "Enter second index: ";
            cin >> index2;

            library.Swap(index1, index2);
            break;

        case 7:
            library.Sort();
            break;

        case 8:
            library.Reverse();
            break;

        case 9:
            if (library.IsEmpty())
                cout << "Collection is empty!\n";
            else
                cout << "Collection has " << library.GetCount()
                     << " books.\n";
            break;

        case 10:
            cout << "Exiting Library System. Goodbye!\n";
            break;

        default:
            cout << "Invalid choice! Please try again.\n";
        }

    } while (choice != 10);

    return 0;
}
