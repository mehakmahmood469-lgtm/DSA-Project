
#include "../include/Freight_Lab9.h"
#include "../include/FreightHashTable.h"

#include <iostream>
#include <limits>
#include <string>
using namespace std;

void runFreightLab9()
{
    FreightHashTable freightTable;

    int choice;
    int id;
    string sender, receiver, destination;
    double weight;

    do
    {
        cout << "\n====================================\n";
        cout << "     FREIGHT HASH TABLE SYSTEM\n";
        cout << "====================================\n";
        cout << "1. Insert New Freight Record\n";
        cout << "2. Search Freight by ID\n";
        cout << "3. Delete Freight Record\n";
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
                cout << "Enter Freight ID: ";
                if (!(cin >> id))
                {
                    cout << "Invalid Freight ID!\n";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    break;
                }

                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                cout << "Enter Sender Name: ";
                getline(cin, sender);

                cout << "Enter Receiver Name: ";
                getline(cin, receiver);

                cout << "Enter Destination: ";
                getline(cin, destination);

                cout << "Enter Weight: ";
                if (!(cin >> weight))
                {
                    cout << "Invalid weight!\n";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    break;
                }

                freightTable.Insert(id, sender, receiver,
                                    destination, weight);
                break;

            case 2:
                cout << "Enter Freight ID to Search: ";
                if (!(cin >> id))
                {
                    cout << "Invalid Freight ID!\n";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    break;
                }

                freightTable.Search(id);
                break;

            case 3:
                cout << "Enter Freight ID to Delete: ";
                if (!(cin >> id))
                {
                    cout << "Invalid Freight ID!\n";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    break;
                }

                freightTable.Remove(id);
                break;

            case 4:
                freightTable.Display();
                break;

            case 5:
                cout << "Freight Hash Table Lab Exited Successfully!\n";
                break;

            default:
                cout << "Invalid choice! Please try again.\n";
        }

    } while (choice != 5);
}
