
#include "Library_Lab3.h"
#include <iostream>
using namespace std;

Queue::Queue()
{
    front = nullptr;
    rear = nullptr;
    count = 0;
}

void Queue::CopyFrom(const Queue& other)
{
    BookRequestNode* temp = other.front;

    while (temp != nullptr)
    {
        BookRequestNode* newNode = new BookRequestNode;

        newNode->studentID = temp->studentID;
        newNode->studentName = temp->studentName;
        newNode->bookID = temp->bookID;
        newNode->bookTitle = temp->bookTitle;
        newNode->next = nullptr;

        EnQueue(newNode);
        temp = temp->next;
    }
}

Queue::Queue(const Queue& other)
{
    front = nullptr;
    rear = nullptr;
    count = 0;
    CopyFrom(other);
}

Queue& Queue::operator=(const Queue& other)
{
    if (this != &other)
    {
        while (front != nullptr)
        {
            BookRequestNode* temp = front;
            front = front->next;
            delete temp;
        }

        rear = nullptr;
        count = 0;
        CopyFrom(other);
    }

    return *this;
}

void Queue::EnQueue(BookRequestNode* request)
{
    if (request == nullptr)
        return;

    request->next = nullptr;

    if (rear == nullptr)
    {
        front = rear = request;
    }
    else
    {
        rear->next = request;
        rear = request;
    }

    count++;
    cout << "Book request added successfully!" << endl;
}

BookRequestNode* Queue::DeQueue()
{
    if (front == nullptr)
        return nullptr;

    BookRequestNode* temp = front;
    front = front->next;

    if (front == nullptr)
        rear = nullptr;

    temp->next = nullptr;
    count--;

    return temp;
}

bool Queue::IsEmpty()
{
    return front == nullptr;
}

bool Queue::IsNotEmpty()
{
    return front != nullptr;
}

void Queue::PrintQueue()
{
    if (IsEmpty())
    {
        cout << "\nQueue is empty!" << endl;
        return;
    }

    BookRequestNode* temp = front;

    cout << "\nBook Requests (FRONT to REAR)" << endl;

    while (temp != nullptr)
    {
        cout << "\nStudent ID: " << temp->studentID << endl;
        cout << "Student Name: " << temp->studentName << endl;
        cout << "Book ID: " << temp->bookID << endl;
        cout << "Book Title: " << temp->bookTitle << endl;

        temp = temp->next;
    }

    cout << "\nTotal Requests: " << count << endl;
}

Queue::~Queue()
{
    while (front != nullptr)
    {
        BookRequestNode* temp = front;
        front = front->next;
        delete temp;
    }

    rear = nullptr;
    count = 0;
}
