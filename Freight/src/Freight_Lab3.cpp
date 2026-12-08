
#include "Freight_Lab3.h"
#include <iostream>
using namespace std;

FreightQueue::FreightQueue()
{
    front = nullptr;
    rear = nullptr;
    count = 0;
}

void FreightQueue::CopyFrom(const FreightQueue& other)
{
    FreightNode* temp = other.front;

    while (temp != nullptr)
    {
        FreightNode* newNode = new FreightNode;

        newNode->freightID = temp->freightID;
        newNode->senderName = temp->senderName;
        newNode->receiverName = temp->receiverName;
        newNode->destination = temp->destination;
        newNode->weight = temp->weight;
        newNode->next = nullptr;

        EnQueue(newNode);
        temp = temp->next;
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

void FreightQueue::EnQueue(FreightNode* freight)
{
    if (freight == nullptr)
        return;

    freight->next = nullptr;

    if (rear == nullptr)
    {
        front = rear = freight;
    }
    else
    {
        rear->next = freight;
        rear = freight;
    }

    count++;

    cout << "Freight added successfully!" << endl;
}

FreightNode* FreightQueue::DeQueue()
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
        cout << "\nNo freight available!" << endl;
        return;
    }

    FreightNode* temp = front;

    cout << "\nFreight Queue (FRONT to REAR)" << endl;

    while (temp != nullptr)
    {
        cout << "\nFreight ID: " << temp->freightID << endl;
        cout << "Sender Name: " << temp->senderName << endl;
        cout << "Receiver Name: " << temp->receiverName << endl;
        cout << "Destination: " << temp->destination << endl;
        cout << "Weight: " << temp->weight << " kg" << endl;

        temp = temp->next;
    }

    cout << "\nTotal Freight: " << count << endl;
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
