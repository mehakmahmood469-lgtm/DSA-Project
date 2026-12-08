
#include "../include/FreightHashTable.h"
#include <iostream>
using namespace std;

// Constructor
FreightHashTable::FreightHashTable()
{
    for (int i = 0; i < FREIGHT_TABLE_SIZE; i++)
    {
        table[i] = nullptr;
    }
}

// Hash function
int FreightHashTable::HashFunction(int key)
{
    return key % FREIGHT_TABLE_SIZE;
}

// Insert freight record
void FreightHashTable::Insert(int id, string sender,
                              string receiver, string destination,
                              double weight)
{
    if (id <= 0 || weight <= 0 || sender.empty() ||
        receiver.empty() || destination.empty())
    {
        cout << "Invalid freight record details.\n";
        return;
    }

    int index = HashFunction(id);

    FreightHashNode* current = table[index];

    // Check duplicate Freight ID
    while (current != nullptr)
    {
        if (current->freightID == id)
        {
            cout << "Freight ID already exists.\n";
            return;
        }

        current = current->next;
    }

    // Create new node
    FreightHashNode* newNode =
        new FreightHashNode(id, sender, receiver,
                            destination, weight);

    // Insert at beginning of chain
    newNode->next = table[index];
    table[index] = newNode;

    cout << "Freight record inserted successfully at index "
         << index << ".\n";
}

// Search freight record
void FreightHashTable::Search(int id)
{
    int index = HashFunction(id);

    FreightHashNode* current = table[index];

    while (current != nullptr)
    {
        if (current->freightID == id)
        {
            cout << "\nFreight Record Found!\n";
            cout << "Freight ID: " << current->freightID << endl;
            cout << "Sender Name: " << current->senderName << endl;
            cout << "Receiver Name: " << current->receiverName << endl;
            cout << "Destination: " << current->destination << endl;
            cout << "Weight: " << current->weight << endl;
            return;
        }

        current = current->next;
    }

    cout << "Freight record not found.\n";
}

// Delete freight record
void FreightHashTable::Remove(int id)
{
    int index = HashFunction(id);

    FreightHashNode* current = table[index];
    FreightHashNode* previous = nullptr;

    while (current != nullptr)
    {
        if (current->freightID == id)
        {
            if (previous == nullptr)
            {
                table[index] = current->next;
            }
            else
            {
                previous->next = current->next;
            }

            delete current;

            cout << "Freight record deleted successfully.\n";
            return;
        }

        previous = current;
        current = current->next;
    }

    cout << "Freight record not found.\n";
}

// Display complete hash table
void FreightHashTable::Display()
{
    cout << "\n===== FREIGHT HASH TABLE =====\n";

    for (int i = 0; i < FREIGHT_TABLE_SIZE; i++)
    {
        cout << "Index " << i << ": ";

        FreightHashNode* current = table[i];

        if (current == nullptr)
        {
            cout << "NULL";
        }

        while (current != nullptr)
        {
            cout << "[" << current->freightID
                 << ", " << current->senderName
                 << ", " << current->destination << "]";

            current = current->next;

            if (current != nullptr)
            {
                cout << " -> ";
            }
        }

        cout << endl;
    }
}

// Destructor
FreightHashTable::~FreightHashTable()
{
    for (int i = 0; i < FREIGHT_TABLE_SIZE; i++)
    {
        FreightHashNode* current = table[i];

        while (current != nullptr)
        {
            FreightHashNode* temp = current;
            current = current->next;
            delete temp;
        }
    }
}
