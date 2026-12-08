#ifndef FREIGHT_H
#define FREIGHT_H

#include <string>
using namespace std;

struct FreightNode
{
    int freightID;
    string senderName;
    string receiverName;
    string destination;
    double weight;
    int priority;
    FreightNode* next;
};

class FreightQueue
{
private:
    FreightNode* front;
    FreightNode* rear;
    int count;

    void CopyFrom(const FreightQueue& other);

public:
    FreightQueue();
    FreightQueue(const FreightQueue& other);
    FreightQueue& operator=(const FreightQueue& other);

    void Add(FreightNode* freight);
    FreightNode* Remove();

    bool IsEmpty();
    bool IsNotEmpty();
    void PrintQueue();

    ~FreightQueue();
};

#endif