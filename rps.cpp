#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
 std::srand(std::time(nullptr));
string outcomes[] = {"Rock" , "Paper" , "Scissors"} ;
int choice;


cout << "Welcome to rock paper scissors." << endl;

do{
cout << "Choose a move" << endl;
cout << "1. Rock. 2. Paper. 3. Scissors 4. Quit " ;
cin >> choice;

int max = 3;
int min = 1;
int ranged_value = min + (std::rand() % (max - min + 1));

if(choice == 1) {
    cout << "You selected Rock" << endl;

    if(ranged_value == 1) {
        cout << "The computer selected paper. You lose." << endl;
    }
    if(ranged_value == 2) {
        cout << "The computer selected scissors. You win." << endl;
    }
    if(ranged_value == 3) {
        cout << "The computer selected rock. It is a tie try again pussy." << endl;
    }
}

if(choice == 2) {
    cout << "You selected Paper" << endl;
    if(ranged_value == 1) {
        cout << "The computer selected scissors. You lose." << endl;
    }
    if(ranged_value == 2) {
        cout << "The computer selected rock. You win." << endl;
    }
    if(ranged_value == 3) {
        cout << "The computer selected paper. It is a tie try again pussy." << endl;
    }
}

if(choice == 3) {
    cout << "You selected Scissors" << endl;
    if(ranged_value == 1) {
        cout << "The computer selected rock. You lose." << endl;
    }
    if(ranged_value == 2) {
        cout << "The computer selected paper. You win." << endl;
    }
    if(ranged_value == 3) {
        cout << "The computer selected scissors. It is a tie try again pussy." << endl;
    }
}
} while(choice != 4) ;







    return 0;
}