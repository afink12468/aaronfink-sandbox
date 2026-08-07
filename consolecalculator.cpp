#include <iostream>
using namespace std;

int main() {

char op;
double num1;
double num2;
double result;

cout << " ********************* Calculator ***************" << endl;

cout << "Enter a calculating operator (+ - * /)" << endl;
cin >> op;


switch(op) {
    case '+' :
    cout << "Enter the first number: " ; 
    cin >> num1;
    cout << "Enter the second number: " ;
    cin >> num2;
  result = num1 + num2;
  cout << "The result of this operation is: " << result << endl;    
break;


 
  case '-' :
 cout << "Enter the first number: " ; 
    cin >> num1;
    cout << "Enter the second number: " ;
    cin >> num2;
  result = num1 - num2;
  cout << "The result of this operation is: " << result << endl;
break;

  
  
  case '*' :
  cout << "Enter the first number: " ; 
    cin >> num1;
    cout << "Enter the second number: " ;
    cin >> num2;
  result = num1 * num2;
  cout << "The result of this operation is: " << result << endl;
break;
  
  
  
  case '/' :
  cout << "Enter the first number: " ; 
    cin >> num1;
    cout << "Enter the second number: " ;
    cin >> num2;
  result = num1 / num2;
  cout << "The result of this operation is: " << result << endl;
break;



}








cout << " ************************ * *****************" ;



    return 0;
}