//
//  main.cpp
//  LongestConsecutiveSequence
//
//  Created by Adithya R on 03/12/26.
//

#include <iostream>
#include <unordered_set>
#include <vector>
#include <algorithm>
using namespace std;
int main(int argc, const char * argv[]) {
    vector<int> nums{0,3,7,2,5,8,4,6,0,1};
    unordered_set<int> st(nums.begin(), nums.end());
    int current{};
    int streak{};
    int longest{};
    for(int i : st){
        if(!(st.contains(i-1))){
            current = i;
            streak = 1;
            while(st.contains(current+1)){
                streak++;
                current++;
            }
            longest = max(longest , streak);
            streak = 0;
        }
    }
    cout << longest << endl;
   
        
    

    
}
