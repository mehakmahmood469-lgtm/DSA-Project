
#include <iostream>
#include "Freight.h"

using namespace std;

int main()
{
    FreightStack freightSystem;

    cout << "====================================\n";
    cout << "     FREIGHT LOADING SYSTEM\n";
    cout << "====================================\n";

    // Push: Load five freight records

    FreightNode* freight1 = new FreightNode;
    freight1->freightID = 201;
    freight1->senderName = "Ali";
    freight1->receiverName = "Ahmed";
    freight1->destination = "Lahore";
    freight1->weight = 120.5;
    freight1->next = NULL;
    freightSystem.Push(freight1);

    FreightNode* freight2 = new FreightNode;
    freight2->freightID = 202;
    freight2->senderName = "Sara";
    freight2->receiverName = "Ayesha";
    freight2->destination = "Karachi";
    freight2->weight = 200.0;
    freight2->next = NULL;
    freightSystem.Push(freight2);

    FreightNode* freight3 = new FreightNode;
    freight3->freightID = 203;
    freight3->senderName = "Bilal";
    freight3->receiverName = "Usman";
    freight3->destination = "Islamabad";
    freight3->weight = 150.0;
    freight3->next = NULL;
    freightSystem.Push(freight3);

    FreightNode* freight4 = new FreightNode;
    freight4->freightID = 204;
    freight4->senderName = "Hamza";
    freight4->receiverName = "Zain";
    freight4->destination = "Multan";
    freight4->weight = 180.0;
    freight4->next = NULL;
    freightSystem.Push(freight4);

    FreightNode* freight5 = new FreightNode;
    freight5->freightID = 205;
    freight5->senderName = "Hassan";
    freight5->receiverName = "Umar";
    freight5->destination = "Faisalabad";
    freight5->weight = 90.0;
    freight5->next = NULL;
    freightSystem.Push(freight5);

    // Display all freight
    cout << "\nAll Loaded Freight:";
    freightSystem.PrintStack();

    // Peek operation
    cout << "\nTop Freight (Peek):\n";

    FreightNode* topFreight = freightSystem.GetTopValue();

    if (topFreight != NULL)
    {
        cout << "Freight ID: " << topFreight->freightID << endl;
        cout << "Destination: " << topFreight->destination << endl;
    }

    // Check stack status
    cout << "\nChecking Stack Status:\n";

    if (freightSystem.IsEmpty())
        cout << "Stack is empty.\n";
    else
        cout << "Stack is not empty.\n";

    if (freightSystem.IsNotEmpty())
        cout << "IsNotEmpty: TRUE\n";

    // Pop operation
    cout << "\nUnloading the top freight:\n";

    FreightNode* removedFreight = freightSystem.Pop();

    if (removedFreight != NULL)
    {
        cout << "Unloaded Freight ID: "
             << removedFreight->freightID << endl;

        cout << "Destination: "
             << removedFreight->destination << endl;

        delete removedFreight;
    }

    // Display after unloading
    cout << "\nFreight Stack After Unloading:";
    freightSystem.PrintStack();

    // Copy constructor
    cout << "\nTesting Copy Constructor:\n";

    FreightStack copiedFreight(freightSystem);
    copiedFreight.PrintStack();

    // Assignment operator
    cout << "\nTesting Assignment Operator:\n";

    FreightStack assignedFreight;
    assignedFreight = freightSystem;
    assignedFreight.PrintStack();

    return 0;
}
