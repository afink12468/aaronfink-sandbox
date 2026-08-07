#include <iostream> 
using namespace std;

double calcarea(double num1, double num2) {
   return num1 * num2 ;
    
}

int main() {

double length1;
double width1;

double length2;
double width2;

double length3;
double width3;

cout << "You will calculate the area of 3 rectangles. " << endl;

cout << "Enter the first length: " << endl;
cin >> length1  ;

cout << "Enter the first width: " << endl;
cin >> width1  ;

cout << "Enter the second length: " << endl;
cin >> length2  ;

cout << "Enter the second width: " << endl;
cin >> width2 ;

cout << "Enter the third length: " << endl;
cin >> length3  ;

cout << "Enter the third width: " << endl;
cin >> width3  ;


cout << "The area of the first rectangle is: " << calcarea( length1,width1) << endl;
 
cout << "The area of the second rectangle is: " << calcarea(length2,width2) << endl;

cout << "The area of third rectangle is: " << calcarea(length3,width3) << endl;







    return 0;
}