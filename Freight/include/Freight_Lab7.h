
#ifndef FREIGHT_H
#define FREIGHT_H

#include <iostream>
#include <string>
using namespace std;

struct FreightNode
{
    int freightID;
    string senderName;
    string receiverName;
    string destination;
    float weight;

    FreightNode* left;
    FreightNode* right;

    FreightNode(int id, string sender, string receiver,
                string dest, float w)
    {
        freightID = id;
        senderName = sender;
        receiverName = receiver;
        destination = dest;
        weight = w;

        left = nullptr;
        right = nullptr;
    }
};

class DoublyFreightList
{
private:
    FreightNode* head;
    FreightNode* tail;
    FreightNode* current;

public:
    DoublyFreightList();

    void InsertRight(FreightNode* node);
    void Next();
    void Previous();
    void PrintCurrent();
    void InsertAfterCurrent(FreightNode* node);
    FreightNode* RemoveCurrent();
    void PrintForward();
    void PrintBackward();

    ~DoublyFreightList();
};

#endif
