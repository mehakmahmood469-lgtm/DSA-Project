
#include "Freight.h"
#include <iostream>
#include <limits>
using namespace std;

int main()
{
    FreightList freightList;

    int choice, id, index, index1, index2;
    string sender, receiver, destination;
    float weight;

    do
    {
        cout << "\n===== FREIGHT MANAGEMENT SYSTEM =====\n";
        cout << "1. Display All Freight\n";
        cout << "2. Insert Freight at Head\n";
        cout << "3. Remove Freight from Head\n";
        cout << "4. Insert Freight at Index\n";
        cout << "5. Remove Freight at Index\n";
        cout << "6. Swap Freight Records\n";
        cout << "7. Sort Freight by ID\n";
        cout << "8. Reverse Freight Collection\n";
        cout << "9. Check Collection Status\n";
        cout << "10. Exit\n";
        cout << "Enter your choice: ";

        cin >> choice;

        switch (choice)
        {
        case 1:
            freightList.Print();
            break;

        case 2:
            cout << "Enter Freight ID: ";
            cin >> id;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter Sender Name: ";
            getline(cin, sender);

            cout << "Enter Receiver Name: ";
            getline(cin, receiver);

            cout << "Enter Destination: ";
            getline(cin, destination);

            cout << "Enter Weight (kg): ";
            cin >> weight;

            freightList.Insert(
                freightList.CreateFreight(id, sender, receiver,
                                          destination, weight));

            cout << "Freight added at head successfully!\n";
            break;

        case 3:
        {
            FreightNode* removed = freightList.Remove();

            if (removed == nullptr)
                cout << "Freight collection is empty!\n";
            else
            {
                cout << "Removed Freight ID: "
                     << removed->freightID << endl;
                delete removed;
            }
            break;
        }

        case 4:
            cout << "Enter Freight ID: ";
            cin >> id;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter Sender Name: ";
            getline(cin, sender);

            cout << "Enter Receiver Name: ";
            getline(cin, receiver);

            cout << "Enter Destination: ";
            getline(cin, destination);

            cout << "Enter Weight (kg): ";
            cin >> weight;

            cout << "Enter Index: ";
            cin >> index;

            if (index < 0 || index > freightList.GetCount())
                cout << "Invalid index! Valid range: 0 to "
                     << freightList.GetCount() << endl;
            else
            {
                freightList.InsertAt(
                    freightList.CreateFreight(id, sender, receiver,
                                              destination, weight),
                    index);

                cout << "Freight inserted successfully!\n";
            }
            break;

        case 5:
        {
            cout << "Enter Index to Remove: ";
            cin >> index;

            FreightNode* removed = freightList.RemoveAt(index);

            if (removed == nullptr)
                cout << "Invalid index or collection is empty!\n";
            else
            {
                cout << "Removed Freight ID: "
                     << removed->freightID << endl;
                delete removed;
            }
            break;
        }

        case 6:
            cout << "Enter First Index: ";
            cin >> index1;

            cout << "Enter Second Index: ";
            cin >> index2;

            freightList.Swap(index1, index2);
            break;

        case 7:
            freightList.Sort();
            break;

        case 8:
            freightList.Reverse();
            break;

        case 9:
            if (freightList.IsEmpty())
                cout << "Freight collection is empty!\n";
            else
                cout << "Total Freight Records: "
                     << freightList.GetCount() << endl;
            break;

        case 10:
            cout << "Exiting Freight Management System. Goodbye!\n";
            break;

        default:
            cout << "Invalid choice! Please try again.\n";
        }

    } while (choice != 10);

    return 0;
}
