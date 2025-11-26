#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int partition(int arr[],int low,int high)
{
    int i=low-1;
    int j=low;
    int pivot = arr[high];
    for (j;j<high;j++)
    {
        if (arr[j]<arr[high])
        {
            i++;
            swap(arr[i],arr[j]);
        }
    }
    swap(arr[i+1],arr[high]);
    return i+1;
}
void quicksort(int arr[],int low,int high)
{
    if (low<high)
    {
        int pi = partition(arr,low,high);
        quicksort(arr,low,pi-1);
        quicksort(arr,pi+1,high);
    }
}  
int main()
{
    
}     