
#ifndef FREIGHT_LAB8_H
#define FREIGHT_LAB8_H

#include <string>
using namespace std;

struct FreightTreeNode
{
    int freightID;
    string senderName;
    string receiverName;
    string destination;
    double weight;

    FreightTreeNode* left;
    FreightTreeNode* right;

    FreightTreeNode(int id, string sender, string receiver,
                    string dest, double w);
};

class FreightBST
{
private:
    FreightTreeNode* root;

    FreightTreeNode* insert(FreightTreeNode* node, int id,
                            string sender, string receiver,
                            string destination, double weight);

    FreightTreeNode* search(FreightTreeNode* node, int id) const;

    void inOrder(FreightTreeNode* node) const;
    void preOrder(FreightTreeNode* node) const;
    void postOrder(FreightTreeNode* node) const;

    FreightTreeNode* findMinimum(FreightTreeNode* node) const;
    FreightTreeNode* findMaximum(FreightTreeNode* node) const;

    void clear(FreightTreeNode* node);

public:
    FreightBST();
    ~FreightBST();

    FreightBST(const FreightBST&) = delete;
    FreightBST& operator=(const FreightBST&) = delete;

    void Insert(int id, string sender, string receiver,
                string destination, double weight);

    void Search(int id) const;

    void InOrder() const;
    void PreOrder() const;
    void PostOrder() const;

    void FindMinimum() const;
    void FindMaximum() const;
};

void runFreightLab8();

#endif
