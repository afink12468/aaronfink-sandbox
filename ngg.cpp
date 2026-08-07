#include <iostream>
#include <ctime>
using namespace std;

int main() {

int num;
int guess;
int tries;
int tries1;
srand(time(NULL)) ;

num = (rand() % 100) + 1 ;


  
do{
cout << "Enter a guess between 1 and 100: " ;
cin >> guess ;

if (guess < num) {
    cout << "That number is too low. Go higher." << endl;
}

else if(guess > num) {
    cout << "That number is too high. Go lower" << endl;
}


tries1 ++;
} while (guess != num) ;


cout << "That is the correct answer. Good job ban." << endl;

tries1 = tries;
cout << "It took you this many tries: " << endl;
cout << tries << endl;







    return 0;
}