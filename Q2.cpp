#include<iostream>
using namespace std;
#define SIZE 50
int hashSet[SIZE];
void initSet() 
{
    for(int i=0;i<SIZE;i++)
        hashSet[i]=-1;
}
void insertSet(int x) 
{
    int index=x%SIZE;
    while(hashSet[index]!=-1)
        index=(index+1)%SIZE;
    hashSet[index]=x;
}
bool exists(int x) 
{
    int index=x%SIZE;
    while(hashSet[index]!=-1) 
    {
        if(hashSet[index]==x) return true;
        index=(index+1)%SIZE;
    }
    return false;
}
int main() 
{
    int A[]={1,2,3,4};
    int B[]={3,4,5,6};
    int n1=4,n2=4;
    initSet();
    for(int i=0;i<n1;i++)
        insertSet(A[i]);
    cout<<"Common Elements: ";
    for(int j=0;j<n2;j++)
        if(exists(B[j]))
            cout<<B[j]<<" ";
    return 0;
}
