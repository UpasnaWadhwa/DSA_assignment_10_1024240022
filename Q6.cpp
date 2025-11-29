#include<iostream>
using namespace std;
#define SIZE 50
int hashSet[SIZE];
void initSet() 
{
    for(int i=0;i<SIZE;i++)
        hashSet[i]=-1;
}
bool insertSet(int x) 
{
    int index=x%SIZE;
    while(hashSet[index]!=-1) 
    {
        if(hashSet[index]==x)
            return true;
        index=(index+1)%SIZE;
    }
    hashSet[index]=x;
    return false;
}
struct Node 
{
    int data;
    Node* left;
    Node* right;
    Node(int d){ data=d; left=right=NULL; }
};
bool hasDuplicate(Node* root) 
{
    if(!root) return false;
    if(insertSet(root->data))
        return true;
    return hasDuplicate(root->left) ||
           hasDuplicate(root->right);
}
int main() 
{
    Node* root=new Node(5);
    root->left=new Node(3);
    root->right=new Node(8);
    root->left->left=new Node(3); 
    initSet();
    if(hasDuplicate(root))
        cout<<"Duplicates Found";
    else
        cout<<"No Duplicates";
    return 0;
}
