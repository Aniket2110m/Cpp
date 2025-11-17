#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    int arr[5] = {1,2,3,44,5};
    int largest = arr[0];
    for (int i = 0; i < 5; i++)
    {
        if (arr[i] > largest)
        {
            largest = arr[i];
        }
    }
    cout << "Largest Element is: " << largest << endl;
    return 0;
}