//
//  main.cpp
//  3SumCloset
//
//  Created by Adithya R on 11/11/26.
//

#include <iostream>
#include <vector>
using namespace std;
int main(int argc, const char * argv[]) {
    vector<int> nums{-84,92,26,19,-7,9,42,-51,8,30,-100,-13,-38};
    sort(nums.begin() , nums.end());
    int target = 78;
    int l{};
    int m = nums.size() - 1;
    int current_closest = nums[0] + nums[1] + nums[nums.size() - 1];
    int best_closest = nums[0] + nums[1] + nums[nums.size() - 1] ;
    int sum{};
    for(int i = 0 ; i < nums.size() ; i++){
       l = i + 1;
       m = nums.size() - 1;
       while(l < m){
           sum  = nums[i] + nums[l] + nums[m];
           if(sum < target){
               l++;
               if(abs(target - sum) < abs(current_closest - target)){
                   current_closest = sum;
               }
           } else if (sum > target){
               m--;
               if(abs(target - sum) < abs(current_closest - target)){
                   current_closest = sum;
               }
           } else if (sum == target){
               current_closest = sum;
               break;
           }
       }
       if(abs(current_closest - target) < abs(best_closest - target) ){
           best_closest = current_closest;
       }
       
   }
    cout << best_closest << endl;
   
}

