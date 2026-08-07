#include <iostream> 
using namespace std;
#include <string> 

string first_test(int array[], int size) ;




int main() {

int cardnumber[16];
string choice ;

int size = sizeof(cardnumber) / sizeof(cardnumber[0]) ;

cout << "Enter a credit card number: (Must be 16 digits)" << endl;
cin >> choice;

for(int i = 0; i < size; i++) {
     cardnumber[i] = choice[i] - '0';
}

first_test(cardnumber, size) ;










    return 0;
}

string first_test(int array[] , int size) {
    for(int i = size; i > 0; i-- ) {
        array[i] * 2;
        if(i >= 10) {
          .insert(i,  " " , i) ;
        }
    }
}

