#include<iostream>
using namespace std;
#define SIZE 50
int hashSet[SIZE];
void initSet() 
{
    for (int i=0;i<SIZE;i++)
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
int main() 
{
    int nums[]={1,2,3,1};
    int n=4;
    initSet();
    for(int i=0;i<n;i++) 
    {
        if(insertSet(nums[i])) 
        {
            cout<<"true";
            return 0;
        }
    }
    cout<<"false";
    return 0;
}
