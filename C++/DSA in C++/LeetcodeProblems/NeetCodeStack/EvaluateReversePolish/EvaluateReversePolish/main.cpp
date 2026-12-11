//
//  main.cpp
//  EvaluateReversePolish
//
//  Created by Adithya R on 06/12/26.
//

#include <iostream>
#include <vector>
#include <stack>
#include <string>
using namespace std;
int evalRPN(vector<string>& tokens){
    stack<int> st{};
    int current_num{};
    int prev_num{};
    for(int i = 0 ; i < tokens.size() ; i++){
        if(tokens[i] != "+" && tokens[i] != "-" && tokens[i] != "*" && tokens[i] != "/"){
            st.push(stoi(tokens[i]));
        } else{
            if(tokens[i] == "+"){
                current_num = st.top();
                st.pop();
                prev_num = st.top();
                st.pop();
                st.push(prev_num+current_num);
            }
            else if(tokens[i] == "-"){
                current_num = st.top();
                st.pop();
                prev_num = st.top();
                st.pop();
                st.push(prev_num-current_num);
            }
            else if(tokens[i] == "*"){
                current_num = st.top();
                st.pop();
                prev_num = st.top();
                st.pop();
                st.push(prev_num*current_num);
            } else{
                current_num = st.top();
                st.pop();
                prev_num = st.top();
                st.pop();
                st.push(prev_num/current_num);
            }
        }
    }
    return st.top();
}
int main(int argc, const char * argv[]) {
    vector<string> tokens = {"10", "6", "9", "3", "+", "-11", "*", "/", "*", "17", "+", "5", "+"};
    int ans = evalRPN(tokens);
    cout << ans << endl;
}


