//
//  main.cpp
//  ValidParanthesis
//
//  Created by Adithya R on 06/12/26.
//

#include <iostream>
#include <stack>
#include <string>
using namespace std;
int main(int argc, const char * argv[]) {
    string s = "([)]";
    stack<char> st;
    for(int i = 0 ; i < s.size() ; i++){
        if(s[i] == '(' || s[i] == '{' || s[i] == '['){
            st.push(s[i]);
        }
        if(st.size() > 0){
            if(st.top() == '(' && s[i] == ')'){
                st.pop();
            } else if(st.top() == '[' && s[i] == ']'){
                st.pop();
            } else if(st.top() == '{' && s[i] == '}'){
                st.pop();
            }
        }
    }
    cout << boolalpha;
    if(st.size() == 0){
        cout << true << endl;
    } else{
        cout << false << endl;
    }
}
