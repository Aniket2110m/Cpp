#include <iostream>
#include <bits/stdc++.h>
using namespace std;
    class Car {
        public:
        string brand;
        string color;
        int serial_No;
        int gear;
        void increaseGear()
        {
            gear++;
        }    
        void decreaseGear()
        {
            gear--;
        }
        int main(){
            Car a(" Bugati","pink",123) ;
            cout<<a.brand << "" << a.color << " " << a.serial_No << " " << a.gear << endl;
            return 0;
            }
        }
