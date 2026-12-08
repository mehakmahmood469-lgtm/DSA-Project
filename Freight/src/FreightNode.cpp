
#include "../include/FreightNode.h"

FreightHashNode::FreightHashNode(int id, string sender,
                                 string receiver, string dest,
                                 double w)
{
    freightID = id;
    senderName = sender;
    receiverName = receiver;
    destination = dest;
    weight = w;
    next = nullptr;
}
