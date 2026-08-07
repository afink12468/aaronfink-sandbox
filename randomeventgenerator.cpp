#include <iostream>
#include <ctime>
using namespace std;


int main() {

srand(time(NULL));

int randNum = (rand() % 6) + 1 ;


switch(randNum) {

    case 1:
    cout << " You smash Emily Willis" << endl;
    break;

    case 2:
    cout << "You smash Gia Derza" << endl;
    break;

    case 3:
    cout << "You smash Abella Danger" << endl;
    break;

    case 4:
    cout << "You smash Lisa Ann" << endl;

    break;
    
    case 5:
    cout << "You smash Kendra Spade" << endl;
    break;

}





    return 0;
}