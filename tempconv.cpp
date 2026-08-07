#include <iostream>
using namespace std;

int main() {

double temp;
char unit;


cout << "Enter a unit of measurement. 'C' for celcius or 'F' for fahrenheit" << endl;
cin >> unit;


cout << "Enter the current temperature " << endl;
cin >> temp;

if(unit == 'C') {
    temp = temp + 32;
    cout << "Your temperature converted to fahrenheit is: " << temp << endl;  
}


if(unit == 'F') {
    temp = temp - 32;
    cout << "Your temperature converted to celcius is: " << temp << endl;
}












    return 0;
} 