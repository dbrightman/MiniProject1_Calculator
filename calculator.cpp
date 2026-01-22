#include <iostream>
#include <string>
using namespace std;

int main(){
    string input;
    
    while(true){
        float ans1, ans2, answer;
        
        cout << "Enter your first number:" << endl;
        cin >> input;
        if (input == "quit"){
            cout << "Goodbye!" << endl;
            return 0;
        }
        ans1 = stof(input); 
        
        cout << "Enter your second number: " << endl;
        cin >> input;
        if (input == "quit"){
            return 0;
        }
        ans2 = stof(input);
        
        cout << "Enter your mathematical operator:" << endl;
        cin >> input;
        if (input == "quit"){
            return 0;
        }
        char op = input[0]; 
        
        if (op == '+'){
            answer = ans1 + ans2;
            cout << "Your answer is " << answer << endl;
        }
        else if (op == '-'){
            answer = ans1 - ans2;
            cout << "Your answer is " << answer << endl;
        }
        else if (op == 'x' || op == '*'){
            answer = ans1 * ans2;
            cout << "Your answer is " << answer << endl;
        }
        else if (op == '/'){
            if (ans2 == 0){
                cout << "You cannot divide by zero" << endl;
            }
            else{
                answer = ans1 / ans2;
                cout << "Your answer is " << answer << endl;
            }
        }
        else {
            cout << "Invalid operator" << endl;
        }
        
        cout << endl;
    }
    
    return 0;
}
