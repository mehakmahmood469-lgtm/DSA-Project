#include <iostream>
#include <limits>
#include "Freight.h"

using namespace std;

int main()
{
    FreightQueue queue;
    int choice;

    do
    {
        cout << "\n===== FREIGHT PRIORITY QUEUE =====\n";
        cout << "1. Add Freight\n";
        cout << "2. Dispatch Highest Priority Freight\n";
        cout << "3. Display All Freight\n";
        cout << "4. Check Queue Status\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            FreightNode* freight = new FreightNode;

            cout << "Enter Freight ID: ";
            cin >> freight->freightID;

            cout << "Enter Sender Name: ";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            getline(cin, freight->senderName);

            cout << "Enter Receiver Name: ";
            getline(cin, freight->receiverName);

            cout << "Enter Destination: ";
            getline(cin, freight->destination);

            cout << "Enter Weight (kg): ";
            cin >> freight->weight;

            cout << "\nPriority Levels:\n";
            cout << "1. Urgent Medical / Perishable Freight\n";
            cout << "2. Express / Business Shipment\n";
            cout << "3. Normal Shipment\n";
            cout << "Enter Priority: ";
            cin >> freight->priority;

            if (freight->priority >= 1 && freight->priority <= 3)
            {
                freight->next = nullptr;
                queue.Add(freight);
            }
            else
            {
                cout << "Invalid priority! Enter 1, 2 or 3.\n";
                delete freight;
            }

            break;
        }

        case 2:
        {
            FreightNode* freight = queue.Remove();

            if (freight == nullptr)
            {
                cout << "No freight available for dispatch.\n";
            }
            else
            {
                cout << "\nDispatching Highest Priority Freight:\n";
                cout << "Freight ID: " << freight->freightID << endl;
                cout << "Sender: " << freight->senderName << endl;
                cout << "Receiver: " << freight->receiverName << endl;
                cout << "Destination: " << freight->destination << endl;
                cout << "Weight: " << freight->weight << " kg" << endl;
                cout << "Priority: " << freight->priority << endl;

                delete freight;
            }

            break;
        }

        case 3:
            queue.PrintQueue();
            break;

        case 4:
            if (queue.IsEmpty())
                cout << "Freight Queue is Empty.\n";
            else
                cout << "Freight Queue is Not Empty.\n";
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