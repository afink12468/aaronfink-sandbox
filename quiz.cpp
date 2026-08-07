#include <iostream>
using namespace std;
#include <string>

int main() {

string questions[] = {"1. What year was c++ created?: " ,
                      "2. Who invented c++?: " ,
                      "3. What is the predecessor of C++?: " ,
                      "4. Is the earth flat?" };

string options[][4] = {{"A. 1969" , "B. 1975" , "C. 1985" , "D. 1989"} ,
                      {"A. Guido van Rossum" , "Bjarne Stroustrup" , "C. John Carmack" , "D. Mark Zuckerburg"} , 
                      {"A. C" , "B. C+" , "C. C--" , "D. B++"} ,
                      {"A. yes" , "B. no" , "C. sometimes", "D. what's Earth"}} ;


char answerKey[] = {'C' , 'B' , 'A' , 'B'} ;

int size = sizeof(questions) / sizeof(questions[0]) ;
char guess ;
int score = 0;




for(int i = 0; i < size; i++) {
    cout << questions[i] << endl;

    for(int j = 0; j < sizeof(options[i])/ sizeof(options[i][0]); j++) {
        cout << options[i][j] << endl;
    }

    cin >> guess;
    guess = toupper(guess) ; // This capitalizes the character that is entered.
    if (guess == answerKey[i]) {
        cout << "Correct" << endl;
        score ++;
    }
    else{
        cout << "Wrong" << endl;
    }
}


cout << "Results" << endl; 
cout << "Correct Guesses: " << score << endl;




    return 0;
}