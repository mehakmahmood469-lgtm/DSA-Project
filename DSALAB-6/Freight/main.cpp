
#include "Freight.h"

int main() {
    CircularFreightList freightList;

    int choice, id, index, index1, index2;
    string sender, receiver, destination;
    float weight;

    while (true) {
        cout << "\n========================================\n";
        cout << "   CIRCULAR FREIGHT MANAGEMENT SYSTEM\n";
        cout << "========================================\n";

        cout << "1. Display All Freight\n";
        cout << "2. Insert Freight at Head\n";
        cout << "3. Remove Freight from Head\n";
        cout << "4. Insert Freight at Index\n";
        cout << "5. Remove Freight at Index\n";
        cout << "6. Swap Freight Records\n";
        cout << "7. Sort Freight by ID\n";
        cout << "8. Reverse Freight Collection\n";
        cout << "9. Move to Next Freight\n";
        cout << "10. Check Collection Status\n";
        cout << "11. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            freightList.Print();
            break;

        case 2:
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

            if (choice == 2) {
                freightList.Insert(
                    CreateFreight(id, sender, receiver,
                                  destination, weight)
                );
                cout << "Freight inserted at head successfully!\n";
            } else {
                cout << "Enter Index: ";
                cin >> index;

                freightList.InsertAt(
                    CreateFreight(id, sender, receiver,
                                  destination, weight),
                    index
                );

                cout << "Freight inserted successfully!\n";
            }
            break;

        case 3: {
            FreightNode* removed = freightList.Remove();

            if (removed != nullptr) {
                cout << "Removed Freight ID: "
                     << removed->freightID << endl;
                delete removed;
            } else {
                cout << "Freight collection is empty!\n";
            }
            break;
        }

        case 5: {
            cout << "Enter Index to Remove: ";
            cin >> index;

            FreightNode* removed = freightList.RemoveAt(index);

            if (removed != nullptr) {
                cout << "Removed Freight ID: "
                     << removed->freightID << endl;
                delete removed;
            } else {
                cout << "Freight collection is empty!\n";
            }
            break;
        }

        case 6:
            cout << "Enter First Index: ";
            cin >> index1;

            cout << "Enter Second Index: ";
            cin >> index2;

            if (freightList.IsEmpty()) {
                cout << "Freight collection is empty!\n";
            } else {
                freightList.Swap(index1, index2);
                cout << "Freight records swapped successfully!\n";
            }
            break;

        case 7:
            freightList.Sort();
            cout << "Freight sorted by ID successfully!\n";
            break;

        case 8:
            freightList.Reverse();
            cout << "Freight collection reversed successfully!\n";
            break;

        case 9:
            freightList.MoveNext();
            break;

        case 10:
            if (freightList.IsEmpty()) {
                cout << "Freight collection is EMPTY.\n";
            } else {
                cout << "Freight collection is NOT EMPTY.\n";
            }
            break;

        case 11:
            cout << "Exiting Freight Management System. Goodbye!\n";
            return 0;

        default:
            cout << "Invalid choice! Please try again.\n";
        }
    }

    return 0;
}
