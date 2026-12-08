
#include "Library_Lab5.h"
#include <algorithm>

LinkedList::LinkedList()
{
    head = nullptr;
    count = 0;
}

BookNode* LinkedList::CreateBook(int id, string title)
{
    BookNode* newNode = new BookNode;
    newNode->bookID = id;
    newNode->title = title;
    newNode->next = nullptr;

    return newNode;
}

BookNode* LinkedList::GetNodeAt(int index)
{
    if (index < 0 || index >= count)
        return nullptr;

    BookNode* current = head;

    for (int i = 0; i < index; i++)
        current = current->next;

    return current;
}

void LinkedList::Insert(BookNode* newNode)
{
    if (newNode == nullptr)
        return;

    newNode->next = head;
    head = newNode;
    count++;
}

BookNode* LinkedList::Remove()
{
    if (IsEmpty())
        return nullptr;

    BookNode* temp = head;
    head = head->next;
    temp->next = nullptr;
    count--;

    return temp;
}

void LinkedList::InsertAt(BookNode* newNode, int index)
{
    if (newNode == nullptr)
        return;

    if (index < 0)
        index = 0;

    if (index > count)
        index = count;

    if (index == 0)
    {
        Insert(newNode);
        return;
    }

    BookNode* previous = GetNodeAt(index - 1);

    newNode->next = previous->next;
    previous->next = newNode;
    count++;
}

BookNode* LinkedList::RemoveAt(int index)
{
    if (index < 0 || index >= count)
        return nullptr;

    if (index == 0)
        return Remove();

    BookNode* previous = GetNodeAt(index - 1);
    BookNode* temp = previous->next;

    previous->next = temp->next;
    temp->next = nullptr;
    count--;

    return temp;
}

void LinkedList::Swap(int index1, int index2)
{
    BookNode* first = GetNodeAt(index1);
    BookNode* second = GetNodeAt(index2);

    if (first == nullptr || second == nullptr)
    {
        cout << "Invalid index!" << endl;
        return;
    }

    swap(first->bookID, second->bookID);
    swap(first->title, second->title);

    cout << "Books swapped successfully!" << endl;
}

void LinkedList::Sort()
{
    if (count < 2)
        return;

    for (BookNode* i = head; i != nullptr; i = i->next)
    {
        for (BookNode* j = i->next; j != nullptr; j = j->next)
        {
            if (i->bookID > j->bookID)
            {
                swap(i->bookID, j->bookID);
                swap(i->title, j->title);
            }
        }
    }

    cout << "Books sorted by ID!" << endl;
}

void LinkedList::Reverse()
{
    BookNode* previous = nullptr;
    BookNode* current = head;
    BookNode* nextNode = nullptr;

    while (current != nullptr)
    {
        nextNode = current->next;
        current->next = previous;
        previous = current;
        current = nextNode;
    }

    head = previous;

    cout << "Collection reversed successfully!" << endl;
}

void LinkedList::Print()
{
    if (IsEmpty())
    {
        cout << "Collection is empty!" << endl;
        return;
    }

    BookNode* current = head;
    int index = 0;

    cout << "\n--- Library Books ---\n";

    while (current != nullptr)
    {
        cout << "Index: " << index
             << " | Book ID: " << current->bookID
             << " | Title: " << current->title << endl;

        current = current->next;
        index++;
    }

    cout << "Total Books: " << count << endl;
}

bool LinkedList::IsEmpty()
{
    return head == nullptr;
}

bool LinkedList::IsNotEmpty()
{
    return head != nullptr;
}

int LinkedList::GetCount()
{
    return count;
}

LinkedList::LinkedList(const LinkedList& other)
{
    head = nullptr;
    count = 0;

    BookNode* current = other.head;

    while (current != nullptr)
    {
        InsertAt(CreateBook(current->bookID, current->title), count);
        current = current->next;
    }
}

LinkedList& LinkedList::operator=(const LinkedList& other)
{
    if (this == &other)
        return *this;

    while (IsNotEmpty())
        delete Remove();

    BookNode* current = other.head;

    while (current != nullptr)
    {
        InsertAt(CreateBook(current->bookID, current->title), count);
        current = current->next;
    }

    return *this;
}

LinkedList::~LinkedList()
{
    while (IsNotEmpty())
        delete Remove();
}
