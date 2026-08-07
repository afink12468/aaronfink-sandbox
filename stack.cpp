#include <iostream>
#include <stack>
using namespace std;

void printstackelements(stack<int> stack) { 
while (!stack.empty()) {
cout << stack.top() << endl;
stack.pop() ;
}
}

int main() {

    
stack<int>numbersStack ;

numbersStack.push(10);
numbersStack.push(20);
numbersStack.push(30);
printstackelements(numbersStack);









    
    return 0;
}