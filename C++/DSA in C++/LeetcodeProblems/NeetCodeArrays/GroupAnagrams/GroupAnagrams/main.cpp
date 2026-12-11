//
//  main.cpp
//  GroupAnagrams
//
//  Created by Adithya R on 03/12/26.
//

#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;
int main(int argc, const char * argv[]) {
    vector<string> strs {"eat","tea","tan","ate","nat","bat"};
    vector<string> strs_copy = strs;
    vector<vector<string>> output{};
    for(string &str:strs){
        sort(str.begin() , str.end());
    }
    unordered_map<string, vector<string>> mp;
    string str_copy;
    for(string str : strs_copy){
        str_copy = str;
        sort(str.begin() , str.end());
        auto it = find(strs.begin() , strs.end() , str);
        if(it!=strs.end()){
            mp[str].push_back(str_copy);
        }
    }
    for(auto& [key , value] : mp){
        output.push_back(value);
    }
    
    cout << "YES";
    
    
    
    
    
}
