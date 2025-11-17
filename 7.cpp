#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter Array Size:" ;
    cin >> n ;

    int arr[n];
    cout << "Enter " << n << " Elements: " << endl;
    for (int i = 0; i<n; i++)
    {
        cin >> arr[i];
    }

    cout << "Even elements of array are " << endl;
    for (int i =0;i<n;i++){
        if (arr[i]%2 == 0 ){
            cout << arr [i] << "";
        }
    }

    return 0;



}