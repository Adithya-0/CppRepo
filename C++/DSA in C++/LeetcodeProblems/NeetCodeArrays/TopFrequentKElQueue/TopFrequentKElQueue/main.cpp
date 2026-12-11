//
//  main.cpp
//  TopFrequentKElQueue
//
//  Created by Adithya R on 29/11/26.
//

#include <iostream>
#include <vector>
#include <queue>
using namespace std;
int main(int argc, const char * argv[]) {
    vector<int> output{};
    unordered_map<int, int> mp;
    vector<int> nums{1,2,1,2,1,2,3,1,3,2};
    int k = 2;
    for(int i = 0 ; i < nums.size() ; i++){
        mp[nums[i]] = mp[nums[i]] + 1;
    }
    priority_queue<pair<int,int>> max_pq;
    for(const auto& [key , val] : mp){
        max_pq.push({val , key});
    }
    
    cout << "YES" << endl;
    
    for(int i = 1; i<= k ; i++){
        if(max_pq.size() > 0){
            output.push_back(max_pq.top().second);
            max_pq.pop();
        }
       
    }
    
    
    
}
