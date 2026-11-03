
#ifndef LIBRARY_H
#define LIBRARY_H

#include <iostream>
#include <string>
#include <utility>
using namespace std;

struct BookNode {
    int bookID;
    string title;
    BookNode* next;
};

class CircularLinkedList {
private:
    BookNode* head;
    int count;
    int displayIndex;

    BookNode* GetNodeAt(int index);
    void SwapData(BookNode* a, BookNode* b);
    int NormalizeIndex(int index);

public:
    CircularLinkedList();

    bool IsEmpty();
    bool IsNotEmpty();

    void Insert(BookNode* book);
    BookNode* Remove();

    void InsertAt(BookNode* book, int index);
    BookNode* RemoveAt(int index);

    void Swap(int index1, int index2);
    void Sort();
    void Reverse();
    void Print();
    void MoveNext();

    ~CircularLinkedList();
};

BookNode* CreateBook(int id, string title);

#endif
