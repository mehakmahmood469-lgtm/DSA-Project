
#include "Freight.h"

int main()
{
    DoublyFreightList freightList;

    int choice, id;
    string sender, receiver, destination;
    float weight;

    // Initial freight records
    freightList.InsertRight(
        new FreightNode(201, "Ali", "Ahmed", "Lahore", 25)
    );

    freightList.InsertRight(
        new FreightNode(202, "Sara", "Usman", "Karachi", 40)
    );

    freightList.InsertRight(
        new FreightNode(203, "Bilal", "Hamza", "Islamabad", 30)
    );

    do
    {
        cout << "\n========================================\n";
        cout << "   DOUBLY FREIGHT MANAGEMENT SYSTEM\n";
        cout << "========================================\n";

        cout << "1. Display Current Freight\n";
        cout << "2. Move to Next Freight\n";
        cout << "3. Move to Previous Freight\n";
        cout << "4. Insert Freight at the End\n";
        cout << "5. Insert Freight After Current Freight\n";
        cout << "6. Remove Current Freight\n";
        cout << "7. Display Freight from First to Last\n";
        cout << "8. Display Freight from Last to First\n";
        cout << "9. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            freightList.PrintCurrent();
            break;

        case 2:
            freightList.Next();
            freightList.PrintCurrent();
            break;

        case 3:
            freightList.Previous();
            freightList.PrintCurrent();
            break;

        case 4:
            cout << "Enter Freight ID: ";
            cin >> id;

            cin.ignore();

            cout << "Enter Sender Name: ";
            getline(cin, sender);

            cout << "Enter Receiver Name: ";
            getline(cin, receiver);

            cout << "Enter Destination: ";
            getline(cin, destination);

            cout << "Enter Weight: ";
            cin >> weight;

            freightList.InsertRight(
                new FreightNode(id, sender, receiver, destination, weight)
            );

            cout << "Freight inserted at the end successfully.\n";
            break;

        case 5:
            cout << "Enter Freight ID: ";
            cin >> id;

            cin.ignore();

            cout << "Enter Sender Name: ";
            getline(cin, sender);

            cout << "Enter Receiver Name: ";
            getline(cin, receiver);

            cout << "Enter Destination: ";
            getline(cin, destination);

            cout << "Enter Weight: ";
            cin >> weight;

            freightList.InsertAfterCurrent(
                new FreightNode(id, sender, receiver, destination, weight)
            );

            cout << "Freight inserted after current successfully.\n";
            break;

        case 6:
        {
            FreightNode* removed = freightList.RemoveCurrent();

            if (removed != nullptr)
            {
                cout << "Removed Freight ID: "
                     << removed->freightID << endl;

                delete removed;
            }
            else
            {
                cout << "No freight available to remove.\n";
            }

            break;
        }

        case 7:
            freightList.PrintForward();
            break;

        case 8:
            freightList.PrintBackward();
            break;

        case 9:
            cout << "Exiting Freight Management System. Goodbye!\n";
            break;

        default:
            cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 9);

    return 0;
}
