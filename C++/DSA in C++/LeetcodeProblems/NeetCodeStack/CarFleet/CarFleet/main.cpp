//
//  main.cpp
//  CarFleet
//
//  Created by Adithya R on 10/12/26.
//

#include <iostream>
#include <utility>
#include <vector>
#include <stack>
using namespace std;
int main(int argc, const char * argv[]) {
    int target = 10;
    vector<int> position = {6,8};
    vector<int> speed = {3,2};
    stack<float> my_stack{};
    vector<pair<int , int>> my_vec{};
    for(int i = 0 ; i < position.size() ; i++){
        my_vec.push_back({position[i] , speed[i]});
    }
    
    sort(my_vec.begin() , my_vec.end());
   
    float t{};
    for(int i = 0 ; i < my_vec.size() ; i++){
        t = (target-my_vec[i].first)/my_vec[i].second;
        if(i == 0){
            my_stack.push(t);
        } else {
            if(t<my_stack.top()){
                my_stack.push(t);
            } else{
                while(my_stack.size() > 0 && t >= my_stack.top()){
                    my_stack.pop();
                }
                my_stack.push(t);
            }
        }
    }
    cout << my_stack.size() << endl;
    
}
