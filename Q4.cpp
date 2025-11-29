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
int getFreq(int key) 
{
    int index=key%SIZE;
    while(keys[index]!=-1) 
    {
        if(keys[index]==key)
            return values[index];
        index=(index+1)%SIZE;
    }
    return 0;
}
int main() 
{
    int arr[]={4,5,1,2,0,4};
    int n=6;
    initMap();
    for(int i=0;i<n;i++)
        put(arr[i]);
    for(int i=0;i<n;i++) 
    {
        if(getFreq(arr[i])==1) 
        {
            cout<<arr[i];
            return 0;
        }
    }
    cout<<"No non-repeating element";
    return 0;
}
