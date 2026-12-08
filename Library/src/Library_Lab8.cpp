
#include "../include/Library_Lab8.h"
#include <iostream>
#include <limits>
using namespace std;

// Tree Node Constructor
TreeNode::TreeNode(int id, string name)
{
    bookID = id;
    title = name;
    left = NULL;
    right = NULL;
}

// Constructor
BinarySearchTree::BinarySearchTree()
{
    root = NULL;
}

// Destructor
BinarySearchTree::~BinarySearchTree()
{
    clear(root);
}

// Insert Node
TreeNode* BinarySearchTree::insert(TreeNode* node, int id, string title)
{
    if (node == NULL)
        return new TreeNode(id, title);

    if (id < node->bookID)
        node->left = insert(node->left, id, title);
    else if (id > node->bookID)
        node->right = insert(node->right, id, title);
    else
        cout << "Book ID already exists!" << endl;

    return node;
}

void BinarySearchTree::Insert(int id, string title)
{
    root = insert(root, id, title);
}

// Search Node
TreeNode* BinarySearchTree::search(TreeNode* node, int id) const
{
    if (node == NULL || node->bookID == id)
        return node;

    if (id < node->bookID)
        return search(node->left, id);

    return search(node->right, id);
}

void BinarySearchTree::Search(int id) const
{
    TreeNode* result = search(root, id);

    if (result != NULL)
    {
        cout << "\nBook Found!" << endl;
        cout << "Book ID: " << result->bookID << endl;
        cout << "Book Title: " << result->title << endl;
    }
    else
        cout << "\nBook not found!" << endl;
}

// Inorder Traversal
void BinarySearchTree::inOrder(TreeNode* node) const
{
    if (node != NULL)
    {
        inOrder(node->left);
        cout << "Book ID: " << node->bookID
             << " | Title: " << node->title << endl;
        inOrder(node->right);
    }
}

void BinarySearchTree::InOrder() const
{
    if (root == NULL)
        cout << "Tree is empty!" << endl;
    else
        inOrder(root);
}

// Preorder Traversal
void BinarySearchTree::preOrder(TreeNode* node) const
{
    if (node != NULL)
    {
        cout << "Book ID: " << node->bookID
             << " | Title: " << node->title << endl;
        preOrder(node->left);
        preOrder(node->right);
    }
}

void BinarySearchTree::PreOrder() const
{
    if (root == NULL)
        cout << "Tree is empty!" << endl;
    else
        preOrder(root);
}

// Postorder Traversal
void BinarySearchTree::postOrder(TreeNode* node) const
{
    if (node != NULL)
    {
        postOrder(node->left);
        postOrder(node->right);
        cout << "Book ID: " << node->bookID
             << " | Title: " << node->title << endl;
    }
}

void BinarySearchTree::PostOrder() const
{
    if (root == NULL)
        cout << "Tree is empty!" << endl;
    else
        postOrder(root);
}

// Find Minimum
TreeNode* BinarySearchTree::findMinimum(TreeNode* node) const
{
    if (node == NULL || node->left == NULL)
        return node;

    return findMinimum(node->left);
}

void BinarySearchTree::FindMinimum() const
{
    TreeNode* result = findMinimum(root);

    if (result == NULL)
        cout << "Tree is empty!" << endl;
    else
        cout << "Smallest Book ID: " << result->bookID
             << " | Title: " << result->title << endl;
}

// Find Maximum
TreeNode* BinarySearchTree::findMaximum(TreeNode* node) const
{
    if (node == NULL || node->right == NULL)
        return node;

    return findMaximum(node->right);
}

void BinarySearchTree::FindMaximum() const
{
    TreeNode* result = findMaximum(root);

    if (result == NULL)
        cout << "Tree is empty!" << endl;
    else
        cout << "Largest Book ID: " << result->bookID
             << " | Title: " << result->title << endl;
}

// Delete Tree Nodes
void BinarySearchTree::clear(TreeNode* node)
{
    if (node != NULL)
    {
        clear(node->left);
        clear(node->right);
        delete node;
    }
}

// Lab 8 Menu
void runLibraryLab8()
{
    BinarySearchTree bst;
    int choice, id;
    string title;

    do
    {
        cout << "\n====================================\n";
        cout << " LIBRARY BOOK MANAGEMENT - BST\n";
        cout << "====================================\n";
        cout << "1. Insert a New Book\n";
        cout << "2. Search Book by ID\n";
        cout << "3. Display Books in Ascending Order\n";
        cout << "4. Display Preorder Traversal\n";
        cout << "5. Display Postorder Traversal\n";
        cout << "6. Find Book with Smallest ID\n";
        cout << "7. Find Book with Largest ID\n";
        cout << "8. Exit\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice))
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input! Enter a number." << endl;
            continue;
        }

        switch (choice)
        {
        case 1:
            cout << "Enter Book ID: ";

            if (!(cin >> id))
            {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid Book ID!" << endl;
                break;
            }

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter Book Title: ";
            getline(cin, title);

            bst.Insert(id, title);
            break;

        case 2:
            cout << "Enter Book ID to Search: ";

            if (cin >> id)
                bst.Search(id);
            else
            {
                cin.clear();
                cout << "Invalid Book ID!" << endl;
            }

            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            break;

        case 3:
            cout << "\nBooks in Ascending Order:\n";
            bst.InOrder();
            break;

        case 4:
            cout << "\nPreorder Traversal:\n";
            bst.PreOrder();
            break;

        case 5:
            cout << "\nPostorder Traversal:\n";
            bst.PostOrder();
            break;

        case 6:
            bst.FindMinimum();
            break;

        case 7:
            bst.FindMaximum();
            break;

        case 8:
            cout << "Exiting Lab 8..." << endl;
            break;

        default:
            cout << "Invalid choice! Try again." << endl;
        }

    } while (choice != 8);
}
