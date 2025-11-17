#include<iostream>
void insert(int arr[], int index,int size,int elem)
{
    int i;
    size = size+1;
    for (i = size - 1; i > index; i--)
        arr[i] = arr[i - 1];
        arr[index] = elem;
}

using namespace std;

int main()
{
    int n, index, elem;
    cout << "Enter array size: ";
    cin >> n;
    int arr[n+1]; // Increase size to accommodate new element
    cout << "Enter " << n << " elements:\n";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << "Enter index to insert element: ";
    cin >> index;
    cout << "Enter element to insert: ";
    cin >> elem;

    if(index < 0 || index > n) {
        cout << "Invalid index!" << endl;
        return 1;
    }

    insert(arr, index, n, elem);
    n++; // Update size after insertion

    cout << "Array elements after insertion are: ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}