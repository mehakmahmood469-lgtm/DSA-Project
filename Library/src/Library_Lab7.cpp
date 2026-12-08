
#include "Library_Lab7.h"

DoublyLinkedList::DoublyLinkedList()
{
    head = nullptr;
    tail = nullptr;
    current = nullptr;
}

// Insert a book at the end
void DoublyLinkedList::InsertRight(dNode* node)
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

// Move to next book
void DoublyLinkedList::Next()
{
    if (current != nullptr && current->right != nullptr)
        current = current->right;
    else
        cout << "No next book.\n";
}

// Move to previous book
void DoublyLinkedList::Previous()
{
    if (current != nullptr && current->left != nullptr)
        current = current->left;
    else
        cout << "No previous book.\n";
}

// Display current book
void DoublyLinkedList::PrintCurrent()
{
    if (current == nullptr)
    {
        cout << "The borrowing session is empty.\n";
        return;
    }

    cout << "\nCurrent Book: "
         << current->bookID << " - "
         << current->title << endl;
}

// Insert after current book
void DoublyLinkedList::InsertAfterCurrent(dNode* node)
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

// Remove current book
dNode* DoublyLinkedList::RemoveCurrent()
{
    if (current == nullptr)
        return nullptr;

    dNode* removed = current;

    dNode* previous = current->left;
    dNode* next = current->right;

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

// Display from first to last
void DoublyLinkedList::PrintForward()
{
    if (head == nullptr)
    {
        cout << "\nBorrowing session is empty.\n";
        return;
    }

    cout << "\nBorrowing Session (Forward):\n";

    for (dNode* node = head; node != nullptr; node = node->right)
    {
        cout << node->bookID << " - " << node->title;

        if (node == current)
            cout << " [CURRENT]";

        cout << endl;
    }
}

// Display from last to first
void DoublyLinkedList::PrintBackward()
{
    if (tail == nullptr)
    {
        cout << "\nBorrowing session is empty.\n";
        return;
    }

    cout << "\nBorrowing Session (Backward):\n";

    for (dNode* node = tail; node != nullptr; node = node->left)
    {
        cout << node->bookID << " - " << node->title;

        if (node == current)
            cout << " [CURRENT]";

        cout << endl;
    }
}

// Destructor
DoublyLinkedList::~DoublyLinkedList()
{
    dNode* node = head;

    while (node != nullptr)
    {
        dNode* next = node->right;
        delete node;
        node = next;
    }
}
