

#include <bits/stdc++.h>
using namespace std;
class Node {
public:
    int data;
    Node* next;
    Node(int v){data=v;next=nullptr;}
};
class LinkedList {
public:
    Node* Start = nullptr;
    void insert_first(int v){
        Node* node = new Node(v);
        node->next = Start;
        Start = node;
    }
    void delete_after(int num){
        Node* p = Start;
        while (p != nullptr && p->data != num)
        p = p->next;
        if (p != nullptr && p->next != nullptr){
            Node* ptr = p->next;
            p->next = p->next->next;
            cout << "Deleted node after " << num << ".\n";
        }
    }
    void traverse(){Node*p=Start;
        while(p!=nullptr)
    {
        cout<<p->data<<"\t";
        p=p->next;
    }
    cout<<"\n";}
};
int main(){
    LinkedList lst;
    lst.insert_first(3);
    lst.traverse();
    lst.insert_first(4);
    lst.traverse();
    lst.insert_first(3);
    lst.traverse();
    lst.insert_first(7);
    lst.traverse();
    lst.delete_after(3);
    lst.traverse();
    return 0;
}
