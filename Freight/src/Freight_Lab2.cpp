
#include <iostream>
#include "Freight_Lab2.h"

using namespace std;

// Constructor
FreightStack::FreightStack()
{
    top = NULL;
    count = 0;
}

// Copy nodes from another stack
void FreightStack::CopyFrom(const FreightStack& other)
{
    top = NULL;
    count = 0;

    FreightNode* runner = other.top;

    while (runner != NULL)
    {
        FreightNode* newNode = new FreightNode;

        newNode->freightID = runner->freightID;
        newNode->senderName = runner->senderName;
        newNode->receiverName = runner->receiverName;
        newNode->destination = runner->destination;
        newNode->weight = runner->weight;
        newNode->next = NULL;

        if (top == NULL)
        {
            top = newNode;
        }
        else
        {
            FreightNode* last = top;

            while (last->next != NULL)
            {
                last = last->next;
            }

            last->next = newNode;
        }

        count++;
        runner = runner->next;
    }
}

// Copy constructor
FreightStack::FreightStack(const FreightStack& other)
{
    CopyFrom(other);
}

// Assignment operator
FreightStack& FreightStack::operator=(const FreightStack& other)
{
    if (this != &other)
    {
        FreightNode* current = top;

        while (current != NULL)
        {
            FreightNode* temp = current;
            current = current->next;
            delete temp;
        }

        top = NULL;
        count = 0;

        CopyFrom(other);
    }

    return *this;
}

// Push: Load freight on top
void FreightStack::Push(FreightNode* freight)
{
    if (freight == NULL)
        return;

    freight->next = top;
    top = freight;
    count++;

    cout << "Freight loaded successfully!\n";
}

// Pop: Unload top freight
FreightNode* FreightStack::Pop()
{
    if (IsEmpty())
    {
        cout << "Stack is empty. No freight to unload.\n";
        return NULL;
    }

    FreightNode* removedFreight = top;
    top = top->next;

    removedFreight->next = NULL;
    count--;

    return removedFreight;
}

// Peek: View top freight
FreightNode* FreightStack::GetTopValue()
{
    if (IsEmpty())
        return NULL;

    return top;
}

// Check if stack is empty
bool FreightStack::IsEmpty()
{
    return top == NULL;
}

// Check if stack is not empty
bool FreightStack::IsNotEmpty()
{
    return top != NULL;
}

// Display all loaded freight
void FreightStack::PrintStack()
{
    if (IsEmpty())
    {
        cout << "\nNo freight is currently loaded.\n";
        return;
    }

    FreightNode* runner = top;

    cout << "\n===== LOADED FREIGHT STACK =====\n";

    while (runner != NULL)
    {
        cout << "\nFreight ID: " << runner->freightID;
        cout << "\nSender: " << runner->senderName;
        cout << "\nReceiver: " << runner->receiverName;
        cout << "\nDestination: " << runner->destination;
        cout << "\nWeight: " << runner->weight << " kg\n";

        runner = runner->next;
    }

    cout << "\nTotal Freight: " << count << endl;
    cout << "================================\n";
}

// Destructor
FreightStack::~FreightStack()
{
    FreightNode* current = top;

    while (current != NULL)
    {
        FreightNode* temp = current;
        current = current->next;
        delete temp;
    }

    top = NULL;
    count = 0;
}
