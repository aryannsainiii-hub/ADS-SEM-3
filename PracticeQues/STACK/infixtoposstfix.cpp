#include <iostream>
#include <stack>
#include <string>
#include <cctype>

using namespace std;

int precedence(char ch){
    if(ch=='^')
    return 3;
    if(ch=='*'||ch=='/')
    return 2;
    if(ch=='+'||ch=='-')
    return 1;

    return 0;
}

string change(string infix){
    stack<char>st;
    string postfix="";

    for(int i = 0; i<infix.length();i++){
        char ch = infix[i];

        if(isalnum(ch)){
            postfix+=ch;
        }
        else if(ch==')'){
            while(!st.empty()&& st.top()!='('){
                postfix+=st.top();
                st.pop();
            }
            if(!st.empty())
            st.pop();
        }
        else if(ch == '('){
            st.push(ch);
        }
        else if(ch == '+' || ch == '-' ||
                ch == '*' || ch == '/' || ch == '^'){
            while(!st.empty() && st.top() != '(' &&
                  (precedence(st.top()) > precedence(ch) ||
                   (precedence(st.top()) == precedence(ch) && ch != '^'))){
                postfix += st.top();
                st.pop();
            }
            st.push(ch);
        }
    }

    while(!st.empty()){
        if(st.top() != '(')
            postfix += st.top();
        st.pop();
    }

    return postfix;
}