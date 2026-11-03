
#include <iostream>
#include "Library.h"

using namespace std;

int main()
{
    Stack returnedBooks;

    cout << "====================================\n";
    cout << " LIBRARY RETURNED-BOOK SYSTEM\n";
    cout << "====================================\n";

    // Push: Add three returned books

    BookNode* book1 = new BookNode;
    book1->bookID = 101;
    book1->title = "C++ Programming";
    book1->author = "Bjarne Stroustrup";
    book1->next = NULL;
    returnedBooks.Push(book1);

    BookNode* book2 = new BookNode;
    book2->bookID = 102;
    book2->title = "Data Structures";
    book2->author = "Mark Allen";
    book2->next = NULL;
    returnedBooks.Push(book2);

    BookNode* book3 = new BookNode;
    book3->bookID = 103;
    book3->title = "Database Systems";
    book3->author = "Elmasri";
    book3->next = NULL;
    returnedBooks.Push(book3);

    // Display all books
    cout << "\nAll Returned Books:";
    returnedBooks.PrintStack();

    // Peek operation
    cout << "\nTop Book (Peek):\n";

    BookNode* topBook = returnedBooks.GetTopValue();

    if (topBook != NULL)
    {
        cout << "Book ID: " << topBook->bookID << endl;
        cout << "Title: " << topBook->title << endl;
        cout << "Author: " << topBook->author << endl;
    }

    // Check stack status
    cout << "\nChecking Stack Status:\n";

    if (returnedBooks.IsEmpty())
        cout << "Stack is empty.\n";
    else
        cout << "Stack is not empty.\n";

    if (returnedBooks.IsNotEmpty())
        cout << "IsNotEmpty: TRUE\n";

    // Pop operation
    cout << "\nRemoving the top book:\n";

    BookNode* removedBook = returnedBooks.Pop();

    if (removedBook != NULL)
    {
        cout << "Removed Book: " << removedBook->title << endl;
        delete removedBook;
    }

    // Display after Pop
    cout << "\nStack after Pop:";
    returnedBooks.PrintStack();

    // Copy constructor
    cout << "\nTesting Copy Constructor:\n";

    Stack copiedBooks(returnedBooks);
    copiedBooks.PrintStack();

    // Assignment operator
    cout << "\nTesting Assignment Operator:\n";

    Stack assignedBooks;
    assignedBooks = returnedBooks;
    assignedBooks.PrintStack();

    return 0;
}
