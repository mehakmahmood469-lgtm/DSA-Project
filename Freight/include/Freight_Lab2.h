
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

    FreightNode* next;
};

class FreightStack
{
private:
    FreightNode* top;
    int count;

    void CopyFrom(const FreightStack& other);

public:
    FreightStack();

    FreightStack(const FreightStack& other);

    FreightStack& operator=(const FreightStack& other);

    void Push(FreightNode* freight);

    FreightNode* Pop();

    FreightNode* GetTopValue();

    bool IsEmpty();

    bool IsNotEmpty();

    void PrintStack();

    ~FreightStack();
};

#endif
