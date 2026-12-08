#include "Library_Lab4.h"
#include <iostream>
using namespace std;

PriorityQueue::PriorityQueue()
{
    front = nullptr;
    rear = nullptr;
    count = 0;
}

void PriorityQueue::Add(BookRequestNode* request)
{
    if (request == nullptr)
        return;

    request->next = nullptr;

    if (front == nullptr)
    {
        front = rear = request;
    }
    else if (request->priority < front->priority)
    {
        request->next = front;
        front = request;
    }
    else
    {
        BookRequestNode* current = front;

        while (current->next != nullptr &&
               current->next->priority <= request->priority)
        {
            current = current->next;
        }

        request->next = current->next;
        current->next = request;

        if (request->next == nullptr)
            rear = request;
    }

    count++;
    cout << "Book request added successfully!\n";
}

BookRequestNode* PriorityQueue::Remove()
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

bool PriorityQueue::IsEmpty()
{
    return front == nullptr;
}

bool PriorityQueue::IsNotEmpty()
{
    return front != nullptr;
}

void PriorityQueue::PrintQueue()
{
    if (IsEmpty())
    {
        cout << "Queue is empty.\n";
        return;
    }

    BookRequestNode* current = front;

    cout << "\n===== BOOK REQUESTS =====\n";

    while (current != nullptr)
    {
        cout << "Student ID: " << current->studentID << endl;
        cout << "Student Name: " << current->studentName << endl;
        cout << "Book ID: " << current->bookID << endl;
        cout << "Book Title: " << current->bookTitle << endl;
        cout << "Priority: " << current->priority << endl;
        cout << "-------------------------\n";

        current = current->next;
    }

    cout << "Total Requests: " << count << endl;
}

void PriorityQueue::CopyFrom(const PriorityQueue& other)
{
    BookRequestNode* current = other.front;

    while (current != nullptr)
    {
        BookRequestNode* newNode = new BookRequestNode;

        newNode->studentID = current->studentID;
        newNode->studentName = current->studentName;
        newNode->bookID = current->bookID;
        newNode->bookTitle = current->bookTitle;
        newNode->priority = current->priority;
        newNode->next = nullptr;

        Add(newNode);
        current = current->next;
    }
}

PriorityQueue::PriorityQueue(const PriorityQueue& other)
{
    front = nullptr;
    rear = nullptr;
    count = 0;

    CopyFrom(other);
}

PriorityQueue& PriorityQueue::operator=(const PriorityQueue& other)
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

PriorityQueue::~PriorityQueue()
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