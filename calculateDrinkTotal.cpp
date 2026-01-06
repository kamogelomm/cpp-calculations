#include <iostream>
using namespace std;

int main(){
    //declare menu
    std:: string menu_op1 = "Coke and burger";
    std::string menu_op2 = "Milkshake and fries";
    std::string menu_op3 = "Nachos and sprite";
    std::string menu_op4 = "Cake and tea/coffee";
    std::string menu_op5 = "Cookies and latte";


    //declare prices
    const double menu_op1_price = 179.99;
    const double menu_op2_price = 120.00;
    const double menu_op3_price = 159.99;
    const double menu_op4_price = 95.58;
    const double menu_op5_price = 85.90;

    std::string name;
    int menu_options;
    double total = 0;
    int quantity;
    char more_items;
    //display menu
    cout << "Cafe Menu";
    cout << "1. " << menu_op1 << "Price R: "<< menu_op1_price << endl;
    cout << "2. " << menu_op1 << "Price R: "<< menu_op2_price << endl;
    cout << "3. " << menu_op1 << "Price R: "<< menu_op3_price << endl;
    cout << "4. " << menu_op1 << "Price R: "<< menu_op4_price << endl;
    cout << "5. " << menu_op1 << "Price R: "<< menu_op5_price << endl;

    
    //Greating and stuff
    cout << "Hey welcome the Cafe, what is your name?: ";
    cin >> name;
    cout << "Hello " << name << ",";
    do{
    cout << "  Let's start your order, enter your order number(1-5): "<< endl;
    cin >> menu_options;  
    cout << "Enter quantity: ";
    cin >> quantity;

    //add prices based on menu options
    switch(menu_options){
        case 1:
            total += menu_op1_price * quantity;
            cout << "Added " << quantity  << "x" << menu_op1 << endl;
            break;
        case 2:
            total += menu_op2_price * quantity;
            cout << "Added " << quantity  << "x" << menu_op2 << endl;
            break;
        case 3:
            total += menu_op3_price * quantity;
            cout << "Added " << quantity  << "x" << menu_op3 << endl;
            break;
        case 4:
            total += menu_op4_price * quantity;
            cout << "Added " << quantity  << "x" << menu_op4 << endl;
            break;
        case 5:
            total += menu_op5_price * quantity;
            cout << "Added " << quantity  << "x" << menu_op5 << endl;
            break;
        default:
            cout << "Invalid menu option!" << endl;

    }

    cout << "Current total:R " << total << endl;
    }
     while(more_items == 'y' || more_items == 'Y'); 
    
    //final total
    cout <<"======= ORDER SUMMARY =====" << endl;
    cout << "Customer: " << name <<endl;
    cout << "Total Amount: R "<< total <<endl;
    cout <<"===========================" << endl;
    cout << "Thank you for your order " << name << "!"<< endl; 

    return 0;





}