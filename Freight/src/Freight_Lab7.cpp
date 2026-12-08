
#include "Freight_Lab7.h"

DoublyFreightList::DoublyFreightList()
{
    head = nullptr;
    tail = nullptr;
    current = nullptr;
}

void DoublyFreightList::InsertRight(FreightNode* node)
{
    if (node == nullptr)
        return;

    node->left = tail;
    node->right = nullptr;

    if (tail != nullptr)
        tail->right = node;
    else
        head = node;

    tail = node;

    if (current == nullptr)
        current = node;
}

void DoublyFreightList::Next()
{
    if (current != nullptr && current->right != nullptr)
        current = current->right;
    else
        cout << "No next freight.\n";
}

void DoublyFreightList::Previous()
{
    if (current != nullptr && current->left != nullptr)
        current = current->left;
    else
        cout << "No previous freight.\n";
}

void DoublyFreightList::PrintCurrent()
{
    if (current == nullptr)
    {
        cout << "Freight list is empty.\n";
        return;
    }

    cout << "\nCurrent Freight: "
         << current->freightID << " - "
         << current->senderName << " to "
         << current->receiverName << endl;
}

void DoublyFreightList::InsertAfterCurrent(FreightNode* node)
{
    if (node == nullptr)
        return;

    if (current == nullptr)
    {
        InsertRight(node);
        return;
    }

    node->left = current;
    node->right = current->right;

    if (current->right != nullptr)
        current->right->left = node;
    else
        tail = node;

    current->right = node;
}

FreightNode* DoublyFreightList::RemoveCurrent()
{
    if (current == nullptr)
        return nullptr;

    FreightNode* removed = current;

    FreightNode* previous = current->left;
    FreightNode* next = current->right;

    if (previous != nullptr)
        previous->right = next;
    else
        head = next;

    if (next != nullptr)
        next->left = previous;
    else
        tail = previous;

    current = (next != nullptr) ? next : previous;

    removed->left = nullptr;
    removed->right = nullptr;

    return removed;
}

void DoublyFreightList::PrintForward()
{
    if (head == nullptr)
    {
        cout << "\nFreight list is empty.\n";
        return;
    }

    cout << "\nFreight Records (Forward):\n";

    for (FreightNode* node = head; node != nullptr; node = node->right)
    {
        cout << node->freightID << " | "
             << node->senderName << " | "
             << node->receiverName << " | "
             << node->destination << " | "
             << node->weight;

        if (node == current)
            cout << " [CURRENT]";

        cout << endl;
    }
}

void DoublyFreightList::PrintBackward()
{
    if (tail == nullptr)
    {
        cout << "\nFreight list is empty.\n";
        return;
    }

    cout << "\nFreight Records (Backward):\n";

    for (FreightNode* node = tail; node != nullptr; node = node->left)
    {
        cout << node->freightID << " | "
             << node->senderName << " | "
             << node->receiverName << " | "
             << node->destination << " | "
             << node->weight;

        if (node == current)
            cout << " [CURRENT]";

        cout << endl;
    }
}

DoublyFreightList::~DoublyFreightList()
{
    FreightNode* node = head;

    while (node != nullptr)
    {
        FreightNode* next = node->right;
        delete node;
        node = next;
    }
}
