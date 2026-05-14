#include <iostream>
#include <stack>
//we just put the library so we dont need to write the functions
#include <string>
using namespace std;

//i will create a precedence function
int precedence(char op){
   if(op=='*' || op=='/') return 2;
   if(op =='+' || op=='-') return 1;
   return 0;
}
//make a isOperator function as well
bool isOperator(char cha){
    if((cha=='+'||cha=='-'||cha=='/'||cha=='+'))
    return true;
    else{
        return false;
    }
}
//to check range 
bool isOperand(char ch){
    if((ch>='A' && ch<='Z')|| (ch>='a' && ch<='b')|| (ch>='0' && ch<='9'))
    return true;
    else{
        return false;
    }
}
string convertToPost(string infix){
    stack<char> st;//i created a stack here which i named st
    string postfix = "";
    for(int i = 0;i<infix.length();i++){
       char ch=infix[i];
       if(isOperand(ch)){
        postfix=postfix+ch;//concate
       }
       else if(ch=='('){
           st.push(ch);
       }
       else if(ch==')'){
         while(!st.empty() && st.top()!='('){
            postfix+=st.top();
            st.pop();
         }//extra opening bracket pop
         if(!st.empty())
            st.pop();  
       }
      
       else{
        while(!st.empty() && precedence(st.top())>=precedence(ch)){
            postfix+=st.top();
            st.pop();
        }
        st.push(ch);
       }
       else if(isOperator(postfix[i])){
          while(!st.empty()&&st.top()!='(' && isOperator(st.top()) && precedence(st.top())>=precedence(postfix))  





        while(!st.empty()){
        postfix+=st.top();
            st.pop();
         }
       }
       
    return postfix;
    
}
int main(){
    string infix;

    cout<< "Enter Infix Expression: ";
    cin>>infix;

    string postfix = convertToPost(infix);

    cout<<"Postfix Expression: " << postfix << endl;

    return 0;
}