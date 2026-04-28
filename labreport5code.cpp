
#include<bits/stdc++.h>
using namespace std;
class Node
{
public:
int data;
Node*next;
Node(int v){data=v;next=nullptr;}
};
class LinkedList
{
public:
Node*Start=nullptr;
void insert_first(int v)
{
Node*node=new Node(v);
node->next=Start;
Start=node;
}
void insert_end(int v) {

Node* p = Start;
while (p->next != nullptr) {
p = p->next;
}
Node* node = new Node(v);
p->next = node;
}
void delete_first()
{
if(Start!=nullptr)
{
Start=Start->next;
}
}
void delete_last()
{
if(Start!=nullptr)
{
Node*p=Start;
while(p->next->next!=nullptr)
{
p=p->next;
}
p->next=nullptr;
}
}
int countnode()
{
int count = 0;
Node* p = Start;
while (p != nullptr) {
count++;
p = p->next;
}
return count;}
void traverse(){Node*p=Start;
while(p!=nullptr)
{
cout<<p->data<<"\t";
p=p->next;
}
cout<<"\n";}
};
int main()
{
LinkedList lst;
cout<<"Inserting At First:"<<endl;
lst.insert_first(10);
lst.traverse();
lst.insert_first(3);
lst.traverse();
lst.insert_first(6);
lst.traverse();
lst.insert_first(9);
lst.traverse();
cout<<"Inserting At End:"<<endl;
lst.insert_end(7) ;
lst.traverse();
cout<<"Deleting At First"<<endl;
lst.delete_first();
lst.traverse();
cout<<"Deleting At Last"<<endl;
lst.delete_last();
lst.traverse();
cout<<"Count: "<< lst.countnode()<<endl;
return 0;}
