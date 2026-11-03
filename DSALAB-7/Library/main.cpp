
#include "Library.h"

int main()
{
    DoublyLinkedList session;
    int choice;
    int id;
    string title;

    // Initial borrowing session
    session.InsertRight(new dNode(101, "Data Structures"));
    session.InsertRight(new dNode(102, "Database Systems"));
    session.InsertRight(new dNode(103, "Operating Systems"));

    do
    {
        cout << "\n====================================\n";
        cout << "   LIBRARY BORROWING SESSION\n";
        cout << "====================================\n";
        cout << "1. Display Current Book\n";
        cout << "2. Move to Next Book\n";
        cout << "3. Move to Previous Book\n";
        cout << "4. Insert Book at the End\n";
        cout << "5. Insert Book After Current Book\n";
        cout << "6. Remove Current Book\n";
        cout << "7. Display Session from First to Last\n";
        cout << "8. Display Session from Last to First\n";
        cout << "9. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            session.PrintCurrent();
            break;

        case 2:
            session.Next();
            session.PrintCurrent();
            break;

        case 3:
            session.Previous();
            session.PrintCurrent();
            break;

        case 4:
            cout << "Enter Book ID: ";
            cin >> id;

            cin.ignore();

            cout << "Enter Book Title: ";
            getline(cin, title);

            session.InsertRight(new dNode(id, title));

            cout << "Book inserted at the end successfully.\n";
            break;

        case 5:
            cout << "Enter Book ID: ";
            cin >> id;

            cin.ignore();

            cout << "Enter Book Title: ";
            getline(cin, title);

            session.InsertAfterCurrent(new dNode(id, title));

            cout << "Book inserted after current book successfully.\n";
            break;

        case 6:
        {
            dNode* removed = session.RemoveCurrent();

            if (removed != nullptr)
            {
                cout << "Removed Book: " << removed->title << endl;
                delete removed;
            }
            else
            {
                cout << "No book available to remove.\n";
            }

            break;
        }

        case 7:
            session.PrintForward();
            break;

        case 8:
            session.PrintBackward();
            break;

        case 9:
            cout << "Exiting Library Borrowing Session. Goodbye!\n";
            break;

        default:
            cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 9);

    return 0;
}
