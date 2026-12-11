//
//  main.cpp
//  DailyTemp
//
//  Created by Adithya R on 06/12/26.
//

#include <iostream>
#include <vector>
#include <stack>
#include <utility>
using namespace std;
vector<int> dailyTemperatures(vector<int>& temperatures) {
    vector<int>output(temperatures.size() , 0);
    stack<pair<int,int>> st{};
    for(int i = 0 ; i < temperatures.size(); i++){
        if(i == 0){
            st.push({temperatures[i] , i});
        }
        while (st.size() > 0 && temperatures[i] > st.top().first) {
            output[st.top().second] = (i - st.top().second);
            st.pop();
        }
        if(i!=0){
            st.push({temperatures[i] , i});
        }
    }
    
    return output;
    
}
int main(int argc, const char * argv[]) {
    vector<int> temperatures = {73,74,75,71,69,72,76,73};
    vector<int> ans = dailyTemperatures(temperatures);
    
    cout << "YES";
}
