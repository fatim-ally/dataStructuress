#include <iostream>
#include <stack>
#include <string>
using namespace std;

int precedence(char op){
    if(op == '+' || op == '-') return 1;
    if(op == '*' || op == '/') return 2;
    if(op == '^') return 3;
    return 0;
}

bool isOperand(char ch){
    if((ch >= 'A' && ch <= 'Z') ||
       (ch >= 'a' && ch <= 'z') ||
       (ch >= '0' && ch <= '9'))
        return true;
    else
        return false;
}

string infixToPostfix(string infix){
    stack<char> st;
    string postfix = "";

    for(int i = 0; i < infix.length(); i++){
        char ch = infix[i];

        // If operand
        if(isOperand(ch)){
            postfix += ch;
        }

        // If '('
        else if(ch == '('){
            st.push(ch);
        }

        // If ')'
        else if(ch == ')'){
            while(!st.empty() && st.top() != '('){
                postfix += st.top();
                st.pop();
            }
            if(!st.empty())
                st.pop(); // remove '('
        }

        // If operator
        else{
            while(!st.empty() && precedence(st.top()) >= precedence(ch)){
                postfix += st.top();
                st.pop();
            }
            st.push(ch);
        }
    }

    // Pop remaining operators
    while(!st.empty()){
        postfix += st.top();
        st.pop();
    }

    return postfix;
}

int main(){
    string infix;

    cout << "Enter Infix Expression: ";
    cin >> infix;

    string postfix = infixToPostfix(infix);

    cout << "Postfix Expression: " << postfix << endl;

    return 0;
}