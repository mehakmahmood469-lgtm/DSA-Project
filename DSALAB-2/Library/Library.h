
#ifndef LIBRARY_H
#define LIBRARY_H

#include <string>
using namespace std;

struct BookNode
{
    int bookID;
    string title;
    string author;
    BookNode* next;
};

class Stack
{
private:
    BookNode* top;
    int count;

    void CopyFrom(const Stack& other);

public:
    Stack();
    Stack(const Stack& other);
    Stack& operator=(const Stack& other);

    void Push(BookNode* book);
    BookNode* Pop();
    BookNode* GetTopValue();

    bool IsEmpty();
    bool IsNotEmpty();

    void PrintStack();

    ~Stack();
};

#endif
