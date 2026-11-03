
#ifndef LIBRARY_H
#define LIBRARY_H

#include <iostream>
#include <string>
using namespace std;

struct BookNode
{
    int bookID;
    string title;
    BookNode* next;
};

class LinkedList
{
private:
    BookNode* head;
    int count;

    BookNode* GetNodeAt(int index);

public:
    LinkedList();
    LinkedList(const LinkedList& other);
    LinkedList& operator=(const LinkedList& other);
    ~LinkedList();

    BookNode* CreateBook(int id, string title);

    void Insert(BookNode* newNode);
    BookNode* Remove();

    void InsertAt(BookNode* newNode, int index);
    BookNode* RemoveAt(int index);

    void Swap(int index1, int index2);
    void Sort();
    void Reverse();
    void Print();

    bool IsEmpty();
    bool IsNotEmpty();
    int GetCount();
};

#endif
