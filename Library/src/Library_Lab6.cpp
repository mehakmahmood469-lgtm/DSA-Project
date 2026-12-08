
#include "Library_Lab6.h"

CircularLinkedList::CircularLinkedList() {
    head = nullptr;
    count = 0;
    displayIndex = 0;
}

bool CircularLinkedList::IsEmpty() {
    return count == 0;
}

bool CircularLinkedList::IsNotEmpty() {
    return count > 0;
}

int CircularLinkedList::NormalizeIndex(int index) {
    return ((index % count) + count) % count;
}

BookNode* CircularLinkedList::GetNodeAt(int index) {
    if (IsEmpty()) return nullptr;

    index = NormalizeIndex(index);

    BookNode* current = head->next;

    for (int i = 0; i < index; i++) {
        current = current->next;
    }

    return current;
}

void CircularLinkedList::SwapData(BookNode* a, BookNode* b) {
    swap(a->bookID, b->bookID);
    swap(a->title, b->title);
}

void CircularLinkedList::Insert(BookNode* book) {
    if (book == nullptr) return;

    if (IsEmpty()) {
        head = book;
        book->next = book;
    } else {
        book->next = head->next;
        head->next = book;
    }

    count++;
    displayIndex = 0;
}

BookNode* CircularLinkedList::Remove() {
    if (IsEmpty()) return nullptr;

    BookNode* first = head->next;

    if (first == head) {
        head = nullptr;
    } else {
        head->next = first->next;
    }

    first->next = nullptr;
    count--;

    displayIndex = 0;

    return first;
}

void CircularLinkedList::InsertAt(BookNode* book, int index) {
    if (book == nullptr) return;

    if (IsEmpty()) {
        head = book;
        book->next = book;
        count++;
        displayIndex = 0;
        return;
    }

    if (index < 0) {
        index = NormalizeIndex(index);
    }

    if (index > count) {
        index %= count;
    }

    if (index == 0) {
        Insert(book);
        return;
    }

    if (index == count) {
        book->next = head->next;
        head->next = book;
        head = book;
        count++;
        return;
    }

    BookNode* previous = GetNodeAt(index - 1);

    book->next = previous->next;
    previous->next = book;

    count++;
}

BookNode* CircularLinkedList::RemoveAt(int index) {
    if (IsEmpty()) return nullptr;

    index = NormalizeIndex(index);

    if (index == 0) {
        return Remove();
    }

    BookNode* previous = GetNodeAt(index - 1);
    BookNode* target = previous->next;

    previous->next = target->next;

    if (target == head) {
        head = previous;
    }

    target->next = nullptr;
    count--;

    displayIndex = 0;

    return target;
}

void CircularLinkedList::Swap(int index1, int index2) {
    if (IsEmpty()) return;

    index1 = NormalizeIndex(index1);
    index2 = NormalizeIndex(index2);

    if (index1 == index2) return;

    BookNode* first = GetNodeAt(index1);
    BookNode* second = GetNodeAt(index2);

    SwapData(first, second);
}

void CircularLinkedList::Sort() {
    if (count < 2) return;

    BookNode* current = head->next;

    for (int i = 0; i < count - 1; i++) {
        BookNode* nextNode = current->next;

        for (int j = i + 1; j < count; j++) {
            if (current->bookID > nextNode->bookID) {
                SwapData(current, nextNode);
            }

            nextNode = nextNode->next;
        }

        current = current->next;
    }

    displayIndex = 0;
}

void CircularLinkedList::Reverse() {
    if (count < 2) return;

    BookNode* oldTail = head;
    BookNode* oldFirst = head->next;

    BookNode* previous = oldTail;
    BookNode* current = oldFirst;

    while (current != oldTail) {
        BookNode* nextNode = current->next;

        current->next = previous;
        previous = current;
        current = nextNode;
    }

    oldTail->next = previous;
    head = oldFirst;

    displayIndex = 0;
}

void CircularLinkedList::Print() {
    if (IsEmpty()) {
        cout << "\nNo books in the collection.\n";
        return;
    }

    BookNode* current = head->next;

    cout << "\nIndex\tBook ID\tTitle\n";
    cout << "-----------------------------------\n";

    for (int i = 0; i < count; i++) {
        cout << i << "\t"
             << current->bookID << "\t"
             << current->title << endl;

        current = current->next;
    }

    cout << "Total books: " << count << endl;
}

void CircularLinkedList::MoveNext() {
    if (IsEmpty()) {
        cout << "Collection is empty!\n";
        return;
    }

    if (displayIndex >= count) {
        displayIndex = 0;
    }

    BookNode* current = GetNodeAt(displayIndex);

    cout << "\nCurrent Book: "
         << current->bookID << " - "
         << current->title << endl;

    displayIndex = (displayIndex + 1) % count;
}

BookNode* CreateBook(int id, string title) {
    BookNode* book = new BookNode;

    book->bookID = id;
    book->title = title;
    book->next = nullptr;

    return book;
}

CircularLinkedList::~CircularLinkedList() {
    while (IsNotEmpty()) {
        delete Remove();
    }
}
