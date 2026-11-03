
#include <iostream>
#include <limits>
#include "Freight.h"
using namespace std;

int main()
{
    FreightQueue freightSystem;
    int choice;

    do
    {
        cout << "\n===== FREIGHT MANAGEMENT SYSTEM =====" << endl;
        cout << "1. Add Freight" << endl;
        cout << "2. Dispatch Next Freight" << endl;
        cout << "3. Display All Freight" << endl;
        cout << "4. Check if Queue is Empty" << endl;
        cout << "5. Check if Queue is Not Empty" << endl;
        cout << "6. Exit" << endl;

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            FreightNode* freight = new FreightNode;

            cout << "Enter Freight ID: ";
            cin >> freight->freightID;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter Sender Name: ";
            getline(cin, freight->senderName);

            cout << "Enter Receiver Name: ";
            getline(cin, freight->receiverName);

            cout << "Enter Destination: ";
            getline(cin, freight->destination);

            cout << "Enter Weight (kg): ";
            cin >> freight->weight;

            freight->next = nullptr;

            freightSystem.EnQueue(freight);
            break;
        }

        case 2:
        {
            FreightNode* dispatched = freightSystem.DeQueue();

            if (dispatched == nullptr)
            {
                cout << "\nNo freight available for dispatch!" << endl;
            }
            else
            {
                cout << "\nFreight Dispatched Successfully!" << endl;
                cout << "Freight ID: " << dispatched->freightID << endl;
                cout << "Sender: " << dispatched->senderName << endl;
                cout << "Receiver: " << dispatched->receiverName << endl;
                cout << "Destination: " << dispatched->destination << endl;
                cout << "Weight: " << dispatched->weight << " kg" << endl;

                delete dispatched;
            }
            break;
        }

        case 3:
            freightSystem.PrintQueue();
            break;

        case 4:
            if (freightSystem.IsEmpty())
                cout << "\nFreight Queue is Empty." << endl;
            else
                cout << "\nFreight Queue is Not Empty." << endl;
            break;

        case 5:
            if (freightSystem.IsNotEmpty())
                cout << "\nFreight Queue is Not Empty." << endl;
            else
                cout << "\nFreight Queue is Empty." << endl;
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
