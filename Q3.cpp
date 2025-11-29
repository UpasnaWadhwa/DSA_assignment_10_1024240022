#include<iostream>
using namespace std;
#define SIZE 50
int keys[SIZE];
int values[SIZE];
void initMap() 
{
    for (int i=0;i<SIZE;i++) 
    {
        keys[i]=-1;
        values[i]=0;
    }
}
void put(int key) 
{
    int index=key%SIZE;
    while(keys[index]!=-1) 
    {
        if(keys[index]==key) 
        {
            values[index]++;
            return;
        }
        index=(index+1)%SIZE;
    }
    keys[index]=key;
    values[index]=1;
}
int main() 
{
    int nums[]={2,3,2,4,3,2};
    int n=6;
    initMap();
    for(int i=0;i<n;i++)
        put(nums[i]);
    for(int i=0;i<SIZE;i++) 
    {
        if(keys[i]!=-1)
            cout<<keys[i]<<" → "<<values[i]<<" times\n";
    }
    return 0;
}
