
#ifndef FREIGHTHASHTABLE_H
#define FREIGHTHASHTABLE_H

#include "FreightNode.h"

const int FREIGHT_TABLE_SIZE = 10;

class FreightHashTable
{
private:
    FreightHashNode* table[FREIGHT_TABLE_SIZE];

    int HashFunction(int key);

public:
    FreightHashTable();

    void Insert(int id, string sender,
                string receiver, string destination,
                double weight);

    void Search(int id);
    void Remove(int id);
    void Display();

    ~FreightHashTable();
};

#endif
