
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
    FreightNode* next;
};

class FreightList
{
private:
    FreightNode* head;
    int count;

    FreightNode* GetNodeAt(int index);

public:
    FreightList();
    FreightList(const FreightList& other);
    FreightList& operator=(const FreightList& other);
    ~FreightList();

    FreightNode* CreateFreight(int id, string sender,
                               string receiver, string destination,
                               float weight);

    void Insert(FreightNode* newNode);
    FreightNode* Remove();

    void InsertAt(FreightNode* newNode, int index);
    FreightNode* RemoveAt(int index);

    void Swap(int index1, int index2);
    void Sort();
    void Reverse();
    void Print();

    bool IsEmpty();
    bool IsNotEmpty();
    int GetCount();
};

#endif
