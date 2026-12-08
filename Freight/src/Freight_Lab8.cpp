
#include "../include/Freight_Lab8.h"
#include <iostream>
#include <limits>
using namespace std;

// Node Constructor
FreightTreeNode::FreightTreeNode(int id, string sender,
                                 string receiver, string dest, double w)
{
    freightID = id;
    senderName = sender;
    receiverName = receiver;
    destination = dest;
    weight = w;

    left = NULL;
    right = NULL;
}

// BST Constructor
FreightBST::FreightBST()
{
    root = NULL;
}

// BST Destructor
FreightBST::~FreightBST()
{
    clear(root);
}

// Insert
FreightTreeNode* FreightBST::insert(
    FreightTreeNode* node, int id, string sender,
    string receiver, string destination, double weight)
{
    if (node == NULL)
        return new FreightTreeNode(id, sender, receiver, destination, weight);

    if (id < node->freightID)
        node->left = insert(node->left, id, sender, receiver, destination, weight);
    else if (id > node->freightID)
        node->right = insert(node->right, id, sender, receiver, destination, weight);
    else
        cout << "Freight ID already exists!" << endl;

    return node;
}

void FreightBST::Insert(int id, string sender, string receiver,
                        string destination, double weight)
{
    root = insert(root, id, sender, receiver, destination, weight);
}

// Search
FreightTreeNode* FreightBST::search(FreightTreeNode* node, int id) const
{
    if (node == NULL || node->freightID == id)
        return node;

    if (id < node->freightID)
        return search(node->left, id);

    return search(node->right, id);
}

void FreightBST::Search(int id) const
{
    FreightTreeNode* result = search(root, id);

    if (result != NULL)
    {
        cout << "\nFreight Record Found!" << endl;
        cout << "Freight ID: " << result->freightID << endl;
        cout << "Sender Name: " << result->senderName << endl;
        cout << "Receiver Name: " << result->receiverName << endl;
        cout << "Destination: " << result->destination << endl;
        cout << "Weight: " << result->weight << " kg" << endl;
    }
    else
        cout << "\nFreight Record Not Found!" << endl;
}

// Inorder Traversal
void FreightBST::inOrder(FreightTreeNode* node) const
{
    if (node != NULL)
    {
        inOrder(node->left);

        cout << "\nFreight ID: " << node->freightID << endl;
        cout << "Sender: " << node->senderName << endl;
        cout << "Receiver: " << node->receiverName << endl;
        cout << "Destination: " << node->destination << endl;
        cout << "Weight: " << node->weight << " kg" << endl;

        inOrder(node->right);
    }
}

void FreightBST::InOrder() const
{
    if (root == NULL)
        cout << "No freight records available!" << endl;
    else
        inOrder(root);
}

// Preorder Traversal
void FreightBST::preOrder(FreightTreeNode* node) const
{
    if (node != NULL)
    {
        cout << "\nFreight ID: " << node->freightID << endl;
        cout << "Destination: " << node->destination << endl;

        preOrder(node->left);
        preOrder(node->right);
    }
}

void FreightBST::PreOrder() const
{
    if (root == NULL)
        cout << "No freight records available!" << endl;
    else
        preOrder(root);
}

// Postorder Traversal
void FreightBST::postOrder(FreightTreeNode* node) const
{
    if (node != NULL)
    {
        postOrder(node->left);
        postOrder(node->right);

        cout << "\nFreight ID: " << node->freightID << endl;
        cout << "Destination: " << node->destination << endl;
    }
}

void FreightBST::PostOrder() const
{
    if (root == NULL)
        cout << "No freight records available!" << endl;
    else
        postOrder(root);
}

// Minimum
FreightTreeNode* FreightBST::findMinimum(FreightTreeNode* node) const
{
    if (node == NULL || node->left == NULL)
        return node;

    return findMinimum(node->left);
}

void FreightBST::FindMinimum() const
{
    FreightTreeNode* result = findMinimum(root);

    if (result == NULL)
        cout << "No freight records available!" << endl;
    else
        cout << "Smallest Freight ID: " << result->freightID
             << " | Destination: " << result->destination << endl;
}

// Maximum
FreightTreeNode* FreightBST::findMaximum(FreightTreeNode* node) const
{
    if (node == NULL || node->right == NULL)
        return node;

    return findMaximum(node->right);
}

void FreightBST::FindMaximum() const
{
    FreightTreeNode* result = findMaximum(root);

    if (result == NULL)
        cout << "No freight records available!" << endl;
    else
        cout << "Largest Freight ID: " << result->freightID
             << " | Destination: " << result->destination << endl;
}

// Clear Tree
void FreightBST::clear(FreightTreeNode* node)
{
    if (node != NULL)
    {
        clear(node->left);
        clear(node->right);
        delete node;
    }
}

// Freight Lab 8 Menu
void runFreightLab8()
{
    FreightBST bst;
    int choice, id;
    string sender, receiver, destination;
    double weight;

    do
    {
        cout << "\n====================================\n";
        cout << " FREIGHT MANAGEMENT SYSTEM - BST\n";
        cout << "====================================\n";
        cout << "1. Add New Freight Record\n";
        cout << "2. Search Freight by ID\n";
        cout << "3. Display Freight in Ascending Order\n";
        cout << "4. Display Preorder Traversal\n";
        cout << "5. Display Postorder Traversal\n";
        cout << "6. Find Smallest Freight ID\n";
        cout << "7. Find Largest Freight ID\n";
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
            cout << "Enter Freight ID: ";

            if (!(cin >> id))
            {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid Freight ID!" << endl;
                break;
            }

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter Sender Name: ";
            getline(cin, sender);

            cout << "Enter Receiver Name: ";
            getline(cin, receiver);

            cout << "Enter Destination: ";
            getline(cin, destination);

            cout << "Enter Weight (kg): ";

            if (!(cin >> weight))
            {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid Weight!" << endl;
                break;
            }

            bst.Insert(id, sender, receiver, destination, weight);
            break;

        case 2:
            cout << "Enter Freight ID to Search: ";

            if (cin >> id)
                bst.Search(id);
            else
            {
                cin.clear();
                cout << "Invalid Freight ID!" << endl;
            }

            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            break;

        case 3:
            cout << "\nFreight Records in Ascending Order:\n";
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
            cout << "Exiting Freight Lab 8..." << endl;
            break;

        default:
            cout << "Invalid choice! Try again." << endl;
        }

    } while (choice != 8);
}
