//
//  main.cpp
//  TwoSum2
//
//  Created by Adithya R on 06/12/26.
//

#include <iostream>
#include <vector>
using namespace std;
int main(int argc, const char * argv[]) {
    vector<int> output{};
    vector<int> numbers{-1,0};
    int target = -1;
    int left_ptr = 0;
    int right_ptr = numbers.size() - 1;
    while(left_ptr < right_ptr){
        if(numbers[left_ptr] + numbers[right_ptr] > target){
            right_ptr--;
        } else if(numbers[left_ptr] + numbers[right_ptr] < target){
            left_ptr++;
        } else{
            break;
        }
    }
    output.push_back(left_ptr+1);
    output.push_back(right_ptr+1);
    cout << "YES";
    
}
