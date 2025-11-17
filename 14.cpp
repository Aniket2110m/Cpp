#include <iostream>
#include<bits/stdc++.h>
using namespace std;
int main() {
    int x[3][3] = {{1,2,3},
                   {4,5,6},
                   {7,8,9}};
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            bool isPrime = true;
            if(x[i][j] <= 1) {
                isPrime = false;
            } else {
                for(int k=2; k*k <= x[i][j]; k++) {
                    if(x[i][j] % k == 0) {
                        isPrime = false;
                        break;
                    }
                }
            }
            if(isPrime) {
                cout << "Prime: " << x[i][j] << endl;
            }
        }
    }    
    return 0;
}