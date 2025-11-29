#include<iostream>
using namespace std;
#define SIZE 100
void* hashSet[SIZE];
void initSet() 
{
    for(int i=0;i<SIZE;i++)
        hashSet[i]=NULL;
}
bool insertPtr(void* p) 
{
    int index=((long long)p)%SIZE;
    while (hashSet[index]!=NULL) 
    {
        if (hashSet[index]==p)
            return true; 
        index=(index+1)%SIZE;
    }
    hashSet[index]=p;
    return false;
}
struct Node 
{
    int data;
    Node* next;
    Node(int d){ data=d; next=NULL; }
};
bool hasLoop(Node* head) 
{
    initSet();
    Node* curr=head;
    while(curr!=NULL) 
    {
        if(insertPtr(curr))
            return true;
        curr=curr->next;
    }
    return false;
}
int main() 
{
    Node* a=new Node(1);
    Node* b=new Node(2);
    Node* c=new Node(3);
    Node* d=new Node(4);
    a->next=b;
    b->next=c;
    c->next=d;
    d->next=b; 
    cout<<(hasLoop(a)?"true":"false");
}
