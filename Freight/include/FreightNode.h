
#ifndef FREIGHTNODE_H
#define FREIGHTNODE_H

#include <string>
using namespace std;

struct FreightHashNode
{
    int freightID;
    string senderName;
    string receiverName;
    string destination;
    double weight;

    FreightHashNode* next;

    FreightHashNode(int id, string sender,
                    string receiver, string dest,
                    double w);
};

#endif
