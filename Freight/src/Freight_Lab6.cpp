
#include "Freight_Lab6.h"

CircularFreightList::CircularFreightList() {
    head = nullptr;
    count = 0;
    displayIndex = 0;
}

bool CircularFreightList::IsEmpty() {
    return count == 0;
}

bool CircularFreightList::IsNotEmpty() {
    return count > 0;
}

int CircularFreightList::NormalizeIndex(int index) {
    return ((index % count) + count) % count;
}

FreightNode* CircularFreightList::GetNodeAt(int index) {
    if (IsEmpty()) return nullptr;

    index = NormalizeIndex(index);
    FreightNode* current = head->next;

    for (int i = 0; i < index; i++) {
        current = current->next;
    }

    return current;
}

void CircularFreightList::SwapData(FreightNode* a, FreightNode* b) {
    swap(a->freightID, b->freightID);
    swap(a->senderName, b->senderName);
    swap(a->receiverName, b->receiverName);
    swap(a->destination, b->destination);
    swap(a->weight, b->weight);
}

void CircularFreightList::Insert(FreightNode* freight) {
    if (freight == nullptr) return;

    if (IsEmpty()) {
        head = freight;
        freight->next = freight;
    } else {
        freight->next = head->next;
        head->next = freight;
    }

    count++;
    displayIndex = 0;
}

FreightNode* CircularFreightList::Remove() {
    if (IsEmpty()) return nullptr;

    FreightNode* first = head->next;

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

void CircularFreightList::InsertAt(FreightNode* freight, int index) {
    if (freight == nullptr) return;

    if (IsEmpty()) {
        head = freight;
        freight->next = freight;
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
        Insert(freight);
        return;
    }

    if (index == count) {
        freight->next = head->next;
        head->next = freight;
        head = freight;
        count++;
        return;
    }

    FreightNode* previous = GetNodeAt(index - 1);

    freight->next = previous->next;
    previous->next = freight;
    count++;
}

FreightNode* CircularFreightList::RemoveAt(int index) {
    if (IsEmpty()) return nullptr;

    index = NormalizeIndex(index);

    if (index == 0) {
        return Remove();
    }

    FreightNode* previous = GetNodeAt(index - 1);
    FreightNode* target = previous->next;

    previous->next = target->next;

    if (target == head) {
        head = previous;
    }

    target->next = nullptr;
    count--;
    displayIndex = 0;

    return target;
}

void CircularFreightList::Swap(int index1, int index2) {
    if (IsEmpty()) return;

    index1 = NormalizeIndex(index1);
    index2 = NormalizeIndex(index2);

    if (index1 == index2) return;

    SwapData(GetNodeAt(index1), GetNodeAt(index2));
}

void CircularFreightList::Sort() {
    if (count < 2) return;

    FreightNode* current = head->next;

    for (int i = 0; i < count - 1; i++) {
        FreightNode* nextNode = current->next;

        for (int j = i + 1; j < count; j++) {
            if (current->freightID > nextNode->freightID) {
                SwapData(current, nextNode);
            }

            nextNode = nextNode->next;
        }

        current = current->next;
    }

    displayIndex = 0;
}

void CircularFreightList::Reverse() {
    if (count < 2) return;

    FreightNode* oldTail = head;
    FreightNode* oldFirst = head->next;

    FreightNode* previous = oldTail;
    FreightNode* current = oldFirst;

    while (current != oldTail) {
        FreightNode* nextNode = current->next;

        current->next = previous;
        previous = current;
        current = nextNode;
    }

    oldTail->next = previous;
    head = oldFirst;

    displayIndex = 0;
}

void CircularFreightList::Print() {
    if (IsEmpty()) {
        cout << "\nNo freight records found.\n";
        return;
    }

    FreightNode* current = head->next;

    cout << "\nIndex\tID\tSender\tReceiver\tDestination\tWeight\n";
    cout << "---------------------------------------------------------------\n";

    for (int i = 0; i < count; i++) {
        cout << i << "\t"
             << current->freightID << "\t"
             << current->senderName << "\t"
             << current->receiverName << "\t"
             << current->destination << "\t"
             << current->weight << endl;

        current = current->next;
    }

    cout << "Total Freight Records: " << count << endl;
}

void CircularFreightList::MoveNext() {
    if (IsEmpty()) {
        cout << "Freight collection is empty!\n";
        return;
    }

    if (displayIndex >= count) {
        displayIndex = 0;
    }

    FreightNode* current = GetNodeAt(displayIndex);

    cout << "\nCurrent Freight: "
         << current->freightID << " - "
         << current->destination << endl;

    displayIndex = (displayIndex + 1) % count;
}

FreightNode* CreateFreight(int id, string sender,
                           string receiver, string destination,
                           float weight) {
    FreightNode* freight = new FreightNode;

    freight->freightID = id;
    freight->senderName = sender;
    freight->receiverName = receiver;
    freight->destination = destination;
    freight->weight = weight;
    freight->next = nullptr;

    return freight;
}

CircularFreightList::~CircularFreightList() {
    while (IsNotEmpty()) {
        delete Remove();
    }
}
