#include "Freight_Lab4.h"
#include <iostream>
using namespace std;

FreightQueue::FreightQueue()
{
    front = nullptr;
    rear = nullptr;
    count = 0;
}

void FreightQueue::Add(FreightNode* freight)
{
    if (freight == nullptr)
        return;

    freight->next = nullptr;

    if (front == nullptr)
    {
        front = rear = freight;
    }
    else if (freight->priority < front->priority)
    {
        freight->next = front;
        front = freight;
    }
    else
    {
        FreightNode* current = front;

        while (current->next != nullptr &&
               current->next->priority <= freight->priority)
        {
            current = current->next;
        }

        freight->next = current->next;
        current->next = freight;

        if (freight->next == nullptr)
            rear = freight;
    }

    count++;
    cout << "Freight added successfully!\n";
}

FreightNode* FreightQueue::Remove()
{
    if (front == nullptr)
        return nullptr;

    FreightNode* temp = front;
    front = front->next;

    if (front == nullptr)
        rear = nullptr;

    temp->next = nullptr;
    count--;

    return temp;
}

bool FreightQueue::IsEmpty()
{
    return front == nullptr;
}

bool FreightQueue::IsNotEmpty()
{
    return front != nullptr;
}

void FreightQueue::PrintQueue()
{
    if (IsEmpty())
    {
        cout << "Freight Queue is empty.\n";
        return;
    }

    FreightNode* current = front;

    cout << "\n===== FREIGHT DETAILS =====\n";

    while (current != nullptr)
    {
        cout << "Freight ID: " << current->freightID << endl;
        cout << "Sender: " << current->senderName << endl;
        cout << "Receiver: " << current->receiverName << endl;
        cout << "Destination: " << current->destination << endl;
        cout << "Weight: " << current->weight << " kg" << endl;
        cout << "Priority: " << current->priority << endl;
        cout << "-------------------------\n";

        current = current->next;
    }

    cout << "Total Freight: " << count << endl;
}

void FreightQueue::CopyFrom(const FreightQueue& other)
{
    FreightNode* current = other.front;

    while (current != nullptr)
    {
        FreightNode* newNode = new FreightNode;

        newNode->freightID = current->freightID;
        newNode->senderName = current->senderName;
        newNode->receiverName = current->receiverName;
        newNode->destination = current->destination;
        newNode->weight = current->weight;
        newNode->priority = current->priority;
        newNode->next = nullptr;

        Add(newNode);
        current = current->next;
    }
}

FreightQueue::FreightQueue(const FreightQueue& other)
{
    front = nullptr;
    rear = nullptr;
    count = 0;

    CopyFrom(other);
}

FreightQueue& FreightQueue::operator=(const FreightQueue& other)
{
    if (this != &other)
    {
        while (front != nullptr)
        {
            FreightNode* temp = front;
            front = front->next;
            delete temp;
        }

        rear = nullptr;
        count = 0;

        CopyFrom(other);
    }

    return *this;
}

FreightQueue::~FreightQueue()
{
    while (front != nullptr)
    {
        FreightNode* temp = front;
        front = front->next;
        delete temp;
    }

    rear = nullptr;
    count = 0;
}