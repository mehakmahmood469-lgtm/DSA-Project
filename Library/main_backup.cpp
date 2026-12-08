
#include <iostream>
#include <cstdlib>
#include "include/Library_Lab8.h"
using namespace std;

int main()
{
    int choice;

    do
    {
        cout << "\n====================================\n";
        cout << "       LIBRARY DSA LABS SYSTEM\n";
        cout << "====================================\n";
        cout << "1. Lab 1 - Student Records\n";
        cout << "2. Lab 2 - Stack\n";
        cout << "3. Lab 3 - Queue\n";
        cout << "4. Lab 4 - Priority Queue\n";
        cout << "5. Lab 5 - Linked List\n";
        cout << "6. Lab 6 - Circular Linked List\n";
        cout << "7. Lab 7 - Doubly Linked List\n";
        cout << "8. Lab 8 - Binary Search Tree\n";
        cout << "9. Exit\n";
        cout << "\nEnter Lab Number: ";
        cin >> choice;

        if (choice >= 1 && choice <= 7)
        {
            string command = "LibraryLab" + to_string(choice) + ".exe";
            system(command.c_str());
        }
        else if (choice == 8)
        {
            runLibraryLab8();
        }
        else if (choice == 9)
        {
            cout << "Exiting Library System.\n";
        }
        else
        {
            cout << "Invalid Choice!\n";
        }

    } while (choice != 9);

    return 0;
}
