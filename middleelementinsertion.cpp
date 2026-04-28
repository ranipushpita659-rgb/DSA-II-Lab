
#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node *next, *prev;
    Node(int v) {
        data = v;
        next = nullptr;
        prev = nullptr;
    }
};

class LinkedList {
public:
    Node *start = nullptr;

    void traverse() {
        Node *p = start;
        while (p != nullptr) {
            cout << p->data << "\t";
            p = p->next;
        }
        cout << "\n";
    }

    void inf(int v) {
        Node *p = new Node(v);
        if (start == nullptr) {
            start = p;
        } else {
            p->next = start;
            start->prev = p;
            start = p;
        }
    }

    void ine(int v) {
        Node *n = new Node(v);
        if (start == nullptr) {
            start = n;
            return;
        }
        Node *p = start;
        while (p->next != nullptr) {
            p = p->next;
        }
        n->prev = p;
        p->next = n;
    }

    void inm(int v) {
        if (start == nullptr) {
            inf(v);
            return;
        }

        Node *slow = start, *fast = start;
        while (fast->next != nullptr && fast->next->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }

        Node *mid = slow;
        Node *newNode = new Node(v);

        newNode->next = mid->next;
        newNode->prev = mid;

        if (mid->next != nullptr) {
            mid->next->prev = newNode;
        }

        mid->next = newNode;
    }

    void delf() {
        if (start != nullptr) {
            if (start->next != nullptr) {
                start->next->prev = nullptr;
            }
            start = start->next;
        }
    }

    void dele() {
        if (start != nullptr) {
            Node *p = start;
            while (p->next != nullptr) {
                p = p->next;
            }
            if (p->prev != nullptr) {
                p->prev->next = nullptr;
            } else {
                start = nullptr;
            }
        }
    }
};

int main() {
    LinkedList l;

    cout << "Insertion at First:\n";
    l.inf(5);
    l.traverse();
    l.inf(7);
    l.traverse();
    l.inf(2);
    l.traverse();
    l.inf(10);

    cout << "Insertion at Last:\n";
    l.ine(14);
    l.traverse();
    l.ine(17);
    l.traverse();
    l.ine(15);
    l.traverse();

    cout << "Insertion at Middle:\n";
    l.inm(99);
    l.traverse();
    l.inm(77);
    l.traverse();

    cout << "Deletion at First:\n";
    l.delf();
    l.traverse();
    l.delf();
    l.traverse();

    cout << "Deletion at Last:\n";
    l.dele();
    l.traverse();
    l.dele();
    l.traverse();

    return 0;
}
