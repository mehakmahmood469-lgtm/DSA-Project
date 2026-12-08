
#ifndef HASHTABLE_H
#define HASHTABLE_H

#include "BookNode.h"

const int TABLE_SIZE = 10;

class HashTable
{
private:
    BookNode* table[TABLE_SIZE];

    int HashFunction(int key);

public:
    HashTable();

    void Insert(int id, string title);
    void Search(int id);
    void Remove(int id);
    void Display();

    ~HashTable();
};

#endif
