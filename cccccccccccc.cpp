
#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int v) {
        data = v;
        next = nullptr;
    }
};

class LinkedList {
public:
    Node* start = nullptr;

    void insert_first(int v) {
        Node* node = new Node(v);
        node->next = start;
        start = node;
    }

    void insert_end(int v) {
        Node* node = new Node(v);
        if (start == nullptr) {
            start = node;
            return;
        }
        Node* p = start;
        while (p->next != nullptr) {
            p = p->next;
        }
        p->next = node;
    }

    void delete_first() {
        if (start != nullptr) {
            Node* temp = start;
            start = start->next;
            delete temp; // Free memory
        }
    }

    void delete_last() {
        if (start == nullptr) return;  // Empty list case

        if (start->next == nullptr) {  // Only one node in list
            delete start;
            start = nullptr;
            return;
        }

        Node* p = start;
        while (p->next->next != nullptr) { // Stop at second-last node
            p = p->next;
        }
        delete p->next; // Free last node
        p->next = nullptr; // Update link
    }

    void traverse() {
        Node* p = start;
        while (p != nullptr) {
            cout << p->data << "\t";
            p = p->next;
        }
        cout << "\n";
    }

    ~LinkedList() {  // Destructor to free memory when object is destroyed
        while (start != nullptr) {
            delete_first();
        }
    }
};

int main() {
    LinkedList lst;

    lst.insert_first(10);
    lst.traverse();

    lst.insert_first(3);
    lst.traverse();

    lst.insert_end(15);
    lst.traverse();

    lst.insert_first(6);
    lst.traverse();

    lst.insert_end(20);
    lst.traverse();

    lst.insert_first(9);
    lst.traverse();

    lst.insert_end(7);
    lst.traverse();

    cout << "Deleting first node..." << endl;
    lst.delete_first();
    lst.traverse();

    cout << "Deleting last node..." << endl;
    lst.delete_last();
    lst.traverse();

    return 0;
}
