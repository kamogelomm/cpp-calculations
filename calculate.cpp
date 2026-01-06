#include <iostream>
using namespace std;

int main(){
    int number;
    int total = 0;
    int counter;

    for(counter =1; counter <= 7 ; counter++){
        cout << "Enter 7 numbers: " << endl;
        cin >> number;
        total = total + number;
    }

    cout << "Your total: "<< total << endl;


}