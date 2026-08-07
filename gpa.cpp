#include <iostream>
using namespace std;


double calculategpa(char grades[], int numclasses);
void printdata(double totalpoints, int numclasses);
int main() {

int Classnumber;
char Classgrade;
cout << "Enter the amount of classes you took this semester: " ;
cin >> Classnumber ;
if(Classnumber > 4) {
    cout << "Too many classes dumb fuck" << endl;
    return 0;
} 

char grades[4] ;

for(int i=0 ; i < Classnumber ; i++) {
    cout << "Enter the letter grade you got for each class: " ;
    cin >> Classgrade ;
    grades[i] = Classgrade ;
}

double totalpoints = calculategpa(grades, Classnumber);
printdata(totalpoints, Classnumber);


    
    

    
    












    return 0;
}

double calculategpa(char grades[], int numclasses) {
    double totalpoints = 0;

    for (int i = 0; i < numclasses; i++) {
        switch (grades[i]) {
            case 'A': totalpoints += 4.0; break;
            case 'B': totalpoints += 3.0; break;
            case 'C': totalpoints += 2.0; break;
            case 'D': totalpoints += 1.0; break;
            case 'F': totalpoints += 0.0; break;
        }
    }

    return totalpoints;
}

void printdata(double totalpoints, int numclasses) {
    double gpa = totalpoints/numclasses;
    cout << "---------------------" << endl;
    cout << "Courses taken this semester: "<< numclasses << endl;
    cout << " Cumulative gpa: "<< gpa << endl;
}