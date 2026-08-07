#include <iostream>
#include <string>
using namespace std;

void showBalance(double balance) ;
double deposit() ;
double withdraw() ;

int main() {

double balance  = 0 ;
int choice;

do{
cout << "Enter your choice: " << endl;
cout << "1. Show balance" << endl;
cout << "2. Deposit money" << endl;
cout << "3. Withdraw money" << endl;
cout << "4. Exit" << endl;
cin >> choice ;

switch(choice) {
case 1: 
showBalance(balance) ;
break;

case 2:
balance += deposit() ;
break;

case 3:
balance -= withdraw() ;
break;

case 4:
cout << "You exited the banking program." << endl;
break;

}









} while (choice != 4) ;














    return 0;
}


void showBalance(double balance) {
    cout << "Your balance is:$ " << balance << endl;
}
double deposit() {
   double amount = 0;
   cout << "Enter amount to deposit: " << endl;
   cin >> amount ;
   return amount ;

} 
double withdraw() {
   double amount = 0;
    cout << "Enter amount to withdraw: " << endl;
   cin >> amount;
   return amount; 
}