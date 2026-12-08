#ifndef LIBRARY_H
#define LIBRARY_H

#include <iostream>
#include <string>
using namespace std;

struct dNode
{
    int bookID;
    string title;
    dNode* left;
    dNode* right;

    dNode(int id, string name)
    {
        bookID = id;
        title = name;
        left = nullptr;
        right = nullptr;
    }
};

class DoublyLinkedList
{
private:
    dNode* head;
    dNode* tail;
    dNode* current;

public:
    DoublyLinkedList();

    void InsertRight(dNode* node);
    void Next();
    void Previous();
    void PrintCurrent();
    void InsertAfterCurrent(dNode* node);
    dNode* RemoveCurrent();
    void PrintForward();
    void PrintBackward();

    ~DoublyLinkedList();
};

#endif