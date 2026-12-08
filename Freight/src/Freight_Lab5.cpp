
#include "Freight_Lab5.h"
#include <algorithm>

FreightList::FreightList()
{
    head = nullptr;
    count = 0;
}

FreightNode* FreightList::CreateFreight(int id, string sender,
                                        string receiver,
                                        string destination,
                                        float weight)
{
    FreightNode* newNode = new FreightNode;

    newNode->freightID = id;
    newNode->senderName = sender;
    newNode->receiverName = receiver;
    newNode->destination = destination;
    newNode->weight = weight;
    newNode->next = nullptr;

    return newNode;
}

FreightNode* FreightList::GetNodeAt(int index)
{
    if (index < 0 || index >= count)
        return nullptr;

    FreightNode* current = head;

    for (int i = 0; i < index; i++)
        current = current->next;

    return current;
}

void FreightList::Insert(FreightNode* newNode)
{
    if (newNode == nullptr)
        return;

    newNode->next = head;
    head = newNode;
    count++;
}

FreightNode* FreightList::Remove()
{
    if (IsEmpty())
        return nullptr;

    FreightNode* temp = head;
    head = head->next;
    temp->next = nullptr;
    count--;

    return temp;
}

void FreightList::InsertAt(FreightNode* newNode, int index)
{
    if (newNode == nullptr)
        return;

    if (index < 0)
        index = 0;

    if (index > count)
        index = count;

    if (index == 0)
    {
        Insert(newNode);
        return;
    }

    FreightNode* previous = GetNodeAt(index - 1);

    newNode->next = previous->next;
    previous->next = newNode;
    count++;
}

FreightNode* FreightList::RemoveAt(int index)
{
    if (index < 0 || index >= count)
        return nullptr;

    if (index == 0)
        return Remove();

    FreightNode* previous = GetNodeAt(index - 1);
    FreightNode* temp = previous->next;

    previous->next = temp->next;
    temp->next = nullptr;
    count--;

    return temp;
}

void FreightList::Swap(int index1, int index2)
{
    FreightNode* first = GetNodeAt(index1);
    FreightNode* second = GetNodeAt(index2);

    if (first == nullptr || second == nullptr)
    {
        cout << "Invalid index!" << endl;
        return;
    }

    swap(first->freightID, second->freightID);
    swap(first->senderName, second->senderName);
    swap(first->receiverName, second->receiverName);
    swap(first->destination, second->destination);
    swap(first->weight, second->weight);

    cout << "Freight records swapped successfully!" << endl;
}

void FreightList::Sort()
{
    if (count < 2)
        return;

    for (FreightNode* i = head; i != nullptr; i = i->next)
    {
        for (FreightNode* j = i->next; j != nullptr; j = j->next)
        {
            if (i->freightID > j->freightID)
            {
                swap(i->freightID, j->freightID);
                swap(i->senderName, j->senderName);
                swap(i->receiverName, j->receiverName);
                swap(i->destination, j->destination);
                swap(i->weight, j->weight);
            }
        }
    }

    cout << "Freight sorted by ID!" << endl;
}

void FreightList::Reverse()
{
    FreightNode* previous = nullptr;
    FreightNode* current = head;
    FreightNode* nextNode = nullptr;

    while (current != nullptr)
    {
        nextNode = current->next;
        current->next = previous;
        previous = current;
        current = nextNode;
    }

    head = previous;

    cout << "Freight collection reversed successfully!" << endl;
}

void FreightList::Print()
{
    if (IsEmpty())
    {
        cout << "Freight collection is empty!" << endl;
        return;
    }

    FreightNode* current = head;
    int index = 0;

    cout << "\n--- Freight Records ---\n";

    while (current != nullptr)
    {
        cout << "Index: " << index
             << " | Freight ID: " << current->freightID
             << " | Sender: " << current->senderName
             << " | Receiver: " << current->receiverName
             << " | Destination: " << current->destination
             << " | Weight: " << current->weight << " kg"
             << endl;

        current = current->next;
        index++;
    }

    cout << "Total Freight Records: " << count << endl;
}

bool FreightList::IsEmpty()
{
    return head == nullptr;
}

bool FreightList::IsNotEmpty()
{
    return head != nullptr;
}

int FreightList::GetCount()
{
    return count;
}

FreightList::FreightList(const FreightList& other)
{
    head = nullptr;
    count = 0;

    FreightNode* current = other.head;

    while (current != nullptr)
    {
        InsertAt(CreateFreight(current->freightID,
                               current->senderName,
                               current->receiverName,
                               current->destination,
                               current->weight), count);

        current = current->next;
    }
}

FreightList& FreightList::operator=(const FreightList& other)
{
    if (this == &other)
        return *this;

    while (IsNotEmpty())
        delete Remove();

    FreightNode* current = other.head;

    while (current != nullptr)
    {
        InsertAt(CreateFreight(current->freightID,
                               current->senderName,
                               current->receiverName,
                               current->destination,
                               current->weight), count);

        current = current->next;
    }

    return *this;
}

FreightList::~FreightList()
{
    while (IsNotEmpty())
        delete Remove();
}
