#ifndef LIBRARY_H
#define LIBRARY_H

#include <string>
using namespace std;

struct BookRequestNode
{
    int studentID;
    string studentName;
    int bookID;
    string bookTitle;
    BookRequestNode* next;
};

class Queue
{
private:
    BookRequestNode* front;
    BookRequestNode* rear;
    int count;

    void CopyFrom(const Queue& other);

public:
    Queue();
    Queue(const Queue& other);
    Queue& operator=(const Queue& other);

    void EnQueue(BookRequestNode* request);
    BookRequestNode* DeQueue();

    bool IsEmpty();
    bool IsNotEmpty();

    void PrintQueue();

    ~Queue();
};

#endif