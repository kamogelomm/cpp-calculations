#include <iostream>

using namespace std;

int main(){
    //declare variable to hold numberr ntered by user
    int number;

    //declare an accumalator variable
    int total = 0;

    //declare a counter variable for the loop
    int  counter;

    //explain what we are doing
    cout << "This program calculates the for five numbers:" <<endl;

    //get five numbers and add them
    for (counter = 1; counter <= 5; counter++){
        cout << "Enter number:" << endl;
        cin >> number;
        total = total+ number;
    }

    //display total
    cout <<"The total is " << total << endl;

    return 0;
}