//
//  main.cpp
//  ProductOfArrayExceptSelf
//
//  Created by Adithya R on 26/11/26.
//

#include <iostream>
#include <vector>
using namespace std;
int main(int argc, const char * argv[]) {
    vector<int> nums{1,2,3,4};
    vector<int> output(nums.size(),1);
    int left_prod = 1;
    
    for(int i = 0; i< nums.size() ; i++){
        output[i] = left_prod;
        left_prod = left_prod * nums[i];
        
    }
    int right_prod = 1;
    for(int i = nums.size() - 1 ; i>=0 ; i--){
    
        output[i] = output[i] * right_prod;
        right_prod = right_prod * nums[i];
    }
    
    
    
  
    
}
