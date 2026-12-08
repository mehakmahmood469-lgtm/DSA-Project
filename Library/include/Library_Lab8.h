
#ifndef LIBRARY_LAB8_H
#define LIBRARY_LAB8_H

#include <string>
using namespace std;

struct TreeNode
{
    int bookID;
    string title;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int id, string name);
};

class BinarySearchTree
{
private:
    TreeNode* root;

    TreeNode* insert(TreeNode* node, int id, string title);
    TreeNode* search(TreeNode* node, int id) const;

    void inOrder(TreeNode* node) const;
    void preOrder(TreeNode* node) const;
    void postOrder(TreeNode* node) const;

    TreeNode* findMinimum(TreeNode* node) const;
    TreeNode* findMaximum(TreeNode* node) const;

    void clear(TreeNode* node);

public:
    BinarySearchTree();
    ~BinarySearchTree();

    BinarySearchTree(const BinarySearchTree&) = delete;
    BinarySearchTree& operator=(const BinarySearchTree&) = delete;

    void Insert(int id, string title);
    void Search(int id) const;

    void InOrder() const;
    void PreOrder() const;
    void PostOrder() const;

    void FindMinimum() const;
    void FindMaximum() const;
};

void runLibraryLab8();

#endif
