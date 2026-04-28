#include<bits/stdc++.h>
using namespace std;

class Node{
public:
    int data;
    Node*next;
    Node*prev;
    Node(int v){
        data=v;
        next=nullptr;
        prev=nullptr;
    }
};

class LinkedList{
public:
    Node*start=nullptr;

    void traverse()
    {
        Node*p=start;
        while(p!=nullptr)
        {
            cout<<p->data<<"\t";
            p=p->next;
        }
        cout<<"\n";
    }
void inf(int v)
{
    Node*p=new Node(v);
    if(start==nullptr)
    {
        start=p;
    }
    else{
    p->next=start;
    start->prev=p;
    start=p;
    }
}
void ine(int v)
{
   Node*n=new Node(v);
   Node*p=start;
   while(p->next!=nullptr)
   {
       p=p->next;
   }
   n->prev=p;
   p->next=n;
}
};
int main()
{
    LinkedList l;
    cout<<"insertion-First";
    l.inf(5);
    l.traverse();
    l.inf(7);
    l.traverse();
    l.inf(2);
    l.traverse();
    l.inf(10);
    cout<<"insertion-last";
    l.inf(14);
    l.traverse();
    l.inf(17);
    l.traverse();
    return 0;
}
