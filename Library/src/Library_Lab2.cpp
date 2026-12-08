
#include <iostream>
#include "Library_Lab2.h"

using namespace std;

// Default constructor
Stack::Stack()
{
    top = NULL;
    count = 0;
}

// Copy nodes from another stack
void Stack::CopyFrom(const Stack& other)
{
    top = NULL;
    count = 0;

    BookNode* runner = other.top;

    while (runner != NULL)
    {
        BookNode* newBook = new BookNode;

        newBook->bookID = runner->bookID;
        newBook->title = runner->title;
        newBook->author = runner->author;
        newBook->next = NULL;

        if (top == NULL)
        {
            top = newBook;
        }
        else
        {
            BookNode* last = top;

            while (last->next != NULL)
            {
                last = last->next;
            }

            last->next = newBook;
        }

        count++;
        runner = runner->next;
    }
}

// Copy constructor
Stack::Stack(const Stack& other)
{
    CopyFrom(other);
}

// Assignment operator
Stack& Stack::operator=(const Stack& other)
{
    if (this != &other)
    {
        BookNode* current = top;

        while (current != NULL)
        {
            BookNode* temp = current;
            current = current->next;
            delete temp;
        }

        top = NULL;
        count = 0;

        CopyFrom(other);
    }

    return *this;
}

// Push: Add a book at the top
void Stack::Push(BookNode* book)
{
    if (book == NULL)
        return;

    book->next = top;
    top = book;
    count++;

    cout << "Book added successfully!\n";
}

// Pop: Remove the top book
BookNode* Stack::Pop()
{
    if (IsEmpty())
    {
        cout << "Stack is empty. No book to remove.\n";
        return NULL;
    }

    BookNode* removedBook = top;
    top = top->next;

    removedBook->next = NULL;
    count--;

    return removedBook;
}

// Peek: Return the top book
BookNode* Stack::GetTopValue()
{
    if (IsEmpty())
        return NULL;

    return top;
}

// Check if stack is empty
bool Stack::IsEmpty()
{
    return top == NULL;
}

// Check if stack is not empty
bool Stack::IsNotEmpty()
{
    return top != NULL;
}

// Display all books
void Stack::PrintStack()
{
    if (IsEmpty())
    {
        cout << "\nNo returned books in the stack.\n";
        return;
    }

    BookNode* runner = top;

    cout << "\n===== RETURNED BOOK STACK =====\n";

    while (runner != NULL)
    {
        cout << "\nBook ID: " << runner->bookID;
        cout << "\nTitle: " << runner->title;
        cout << "\nAuthor: " << runner->author << "\n";

        runner = runner->next;
    }

    cout << "\nTotal Books: " << count << endl;
    cout << "===============================\n";
}

// Destructor
Stack::~Stack()
{
    BookNode* current = top;

    while (current != NULL)
    {
        BookNode* temp = current;
        current = current->next;
        delete temp;
    }

    top = NULL;
    count = 0;
}
