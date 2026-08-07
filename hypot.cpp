#include <iostream>
using namespace std;
#include <cmath>
int main () {
double a;
double b;
double hypotenuse; 

cout << "Enter the first side value: " ;
cin >> a ; 

cout << "Enter the second side value: ";
cin >> b  ; 

hypotenuse = sqrt(pow(a,2) + pow(b,2)) ;

cout << "The hypotenuse is " << hypotenuse << endl;
















    return 0;
}