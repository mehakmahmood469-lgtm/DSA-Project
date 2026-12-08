
#include "../include/HashTable.h"
#include <iostream>
using namespace std;

// Constructor: Initialize all indexes with NULL
HashTable::HashTable()
{
    for (int i = 0; i < TABLE_SIZE; i++)
    {
        table[i] = nullptr;
    }
}

// Hash function
int HashTable::HashFunction(int key)
{
    return key % TABLE_SIZE;
}

// Insert a new book
void HashTable::Insert(int id, string title)
{
    if (id <= 0)
    {
        cout << "Book ID must be positive.\n";
        return;
    }

    int index = HashFunction(id);

    BookNode* current = table[index];

    // Check duplicate Book ID
    while (current != nullptr)
    {
        if (current->bookID == id)
        {
            cout << "Book ID already exists.\n";
            return;
        }

        current = current->next;
    }

    // Create new node
    BookNode* newNode = new BookNode(id, title);

    // Insert at beginning of linked list
    newNode->next = table[index];
    table[index] = newNode;

    cout << "Book inserted successfully at index "
         << index << ".\n";
}

// Search a book
void HashTable::Search(int id)
{
    int index = HashFunction(id);

    BookNode* current = table[index];

    while (current != nullptr)
    {
        if (current->bookID == id)
        {
            cout << "\nBook Found!\n";
            cout << "Book ID: " << current->bookID << endl;
            cout << "Title: " << current->title << endl;
            return;
        }

        current = current->next;
    }

    cout << "Book not found.\n";
}

// Delete a book
void HashTable::Remove(int id)
{
    int index = HashFunction(id);

    BookNode* current = table[index];
    BookNode* previous = nullptr;

    while (current != nullptr)
    {
        if (current->bookID == id)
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

            cout << "Book deleted successfully.\n";
            return;
        }

        previous = current;
        current = current->next;
    }

    cout << "Book not found.\n";
}

// Display complete hash table
void HashTable::Display()
{
    cout << "\n===== LIBRARY HASH TABLE =====\n";

    for (int i = 0; i < TABLE_SIZE; i++)
    {
        cout << "Index " << i << ": ";

        BookNode* current = table[i];

        if (current == nullptr)
        {
            cout << "NULL";
        }

        while (current != nullptr)
        {
            cout << "[" << current->bookID
                 << ", " << current->title << "]";

            current = current->next;

            if (current != nullptr)
            {
                cout << " -> ";
            }
        }

        cout << endl;
    }
}

// Destructor: Release all allocated memory
HashTable::~HashTable()
{
    for (int i = 0; i < TABLE_SIZE; i++)
    {
        BookNode* current = table[i];

        while (current != nullptr)
        {
            BookNode* temp = current;
            current = current->next;
            delete temp;
        }
    }
}
