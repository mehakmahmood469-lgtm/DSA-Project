
#include "Library.h"

int main() {
    CircularLinkedList library;

    int choice, id, index, index1, index2;
    string title;

    while (true) {
        cout << "\n========================================\n";
        cout << "   CIRCULAR LIBRARY BOOK DISPLAY SYSTEM\n";
        cout << "========================================\n";

        cout << "1. Display All Books\n";
        cout << "2. Insert Book at Head\n";
        cout << "3. Remove Book from Head\n";
        cout << "4. Insert Book at Index\n";
        cout << "5. Remove Book at Index\n";
        cout << "6. Swap Books\n";
        cout << "7. Sort Books by ID\n";
        cout << "8. Reverse Book Collection\n";
        cout << "9. Move to Next Book\n";
        cout << "10. Check Collection Status\n";
        cout << "11. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            library.Print();
            break;

        case 2:
            cout << "Enter Book ID: ";
            cin >> id;
            cin.ignore();

            cout << "Enter Book Title: ";
            getline(cin, title);

            library.Insert(CreateBook(id, title));

            cout << "Book inserted at head successfully!\n";
            break;

        case 3: {
            BookNode* removed = library.Remove();

            if (removed != nullptr) {
                cout << "Removed Book: "
                     << removed->title << endl;
                delete removed;
            } else {
                cout << "Collection is empty!\n";
            }

            break;
        }

        case 4:
            cout << "Enter Book ID: ";
            cin >> id;
            cin.ignore();

            cout << "Enter Book Title: ";
            getline(cin, title);

            cout << "Enter Index: ";
            cin >> index;

            library.InsertAt(CreateBook(id, title), index);

            cout << "Book inserted successfully!\n";
            break;

        case 5: {
            cout << "Enter Index to Remove: ";
            cin >> index;

            BookNode* removed = library.RemoveAt(index);

            if (removed != nullptr) {
                cout << "Removed Book: "
                     << removed->title << endl;
                delete removed;
            } else {
                cout << "Collection is empty!\n";
            }

            break;
        }

        case 6:
            cout << "Enter First Index: ";
            cin >> index1;

            cout << "Enter Second Index: ";
            cin >> index2;

            if (library.IsEmpty()) {
                cout << "Collection is empty!\n";
            } else {
                library.Swap(index1, index2);
                cout << "Books swapped successfully!\n";
            }

            break;

        case 7:
            library.Sort();
            cout << "Books sorted by ID successfully!\n";
            break;

        case 8:
            library.Reverse();
            cout << "Book collection reversed successfully!\n";
            break;

        case 9:
            library.MoveNext();
            break;

        case 10:
            if (library.IsEmpty()) {
                cout << "Collection is EMPTY.\n";
            } else {
                cout << "Collection is NOT EMPTY.\n";
            }

            break;

        case 11:
            cout << "Exiting Circular Library System. Goodbye!\n";
            return 0;

        default:
            cout << "Invalid choice! Please try again.\n";
        }
    }

    return 0;
}
