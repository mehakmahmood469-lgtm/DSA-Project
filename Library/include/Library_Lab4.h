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
    int priority;
    BookRequestNode* next;
};

class PriorityQueue
{
private:
    BookRequestNode* front;
    BookRequestNode* rear;
    int count;

    void CopyFrom(const PriorityQueue& other);

public:
    PriorityQueue();
    PriorityQueue(const PriorityQueue& other);
    PriorityQueue& operator=(const PriorityQueue& other);

    void Add(BookRequestNode* request);
    BookRequestNode* Remove();

    bool IsEmpty();
    bool IsNotEmpty();
    void PrintQueue();

    ~PriorityQueue();
};

#endif