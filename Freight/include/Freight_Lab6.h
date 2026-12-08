
#ifndef FREIGHT_H
#define FREIGHT_H

#include <iostream>
#include <string>
#include <utility>
using namespace std;

struct FreightNode {
    int freightID;
    string senderName;
    string receiverName;
    string destination;
    float weight;
    FreightNode* next;
};

class CircularFreightList {
private:
    FreightNode* head;
    int count;
    int displayIndex;

    FreightNode* GetNodeAt(int index);
    void SwapData(FreightNode* a, FreightNode* b);
    int NormalizeIndex(int index);

public:
    CircularFreightList();

    bool IsEmpty();
    bool IsNotEmpty();

    void Insert(FreightNode* freight);
    FreightNode* Remove();

    void InsertAt(FreightNode* freight, int index);
    FreightNode* RemoveAt(int index);

    void Swap(int index1, int index2);
    void Sort();
    void Reverse();
    void Print();
    void MoveNext();

    ~CircularFreightList();
};

FreightNode* CreateFreight(int id, string sender,
                           string receiver, string destination,
                           float weight);

#endif
