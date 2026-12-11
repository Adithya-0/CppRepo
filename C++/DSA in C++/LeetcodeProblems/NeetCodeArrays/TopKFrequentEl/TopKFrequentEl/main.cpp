//
//  main.cpp
//  TopKFrequentEl
//
//  Created by Adithya R on 29/11/26.
//

#include <iostream>
#include <vector>
using namespace std;
#include <unordered_map>
//int main(int argc, const char * argv[]) {
//    vector<int> output{};
//    vector<int> nums{1,2,1,2,1,2,3,1,3,2};
//    int k {2};
//    auto max_it = std::max_element(nums.begin(), nums.end());
//    int index =  distance(nums.begin(), max_it);
//    int *p = new int[nums[index] + 1]{}; // Size of array is nums[index]
//    int *beg = p;
//    int *end = p + nums[index] + 1;
//    for(int i = 0 ; i < nums.size() ; i++){
//        *(p + nums[i]) = *(p + nums[i]) + 1;
//    }
//    int *saved = nullptr;
//    int max = 0;
//    while (k>0) {
//        beg = p;
//        while(beg<=end){
//            if(max < (*beg)){
//                max = *beg;
//                saved = beg;
//                
//            }
//            beg++;
//        }
//        output.push_back(saved - p);
//        *saved = 0;
//        max = 0;
//        k--;
//    }
//    for(int i = 0 ; i < output.size() ; i++){
//        cout << output[i] << endl;
//    }
//}
// ------ > Works only for positive numbers
int main(int argc, const char * argv[]) {
    vector<int> output{};
    unordered_map<int, int> mp;
    vector<int> nums{1,2,1,2,1,2,3,1,3,2};
    int k = 2;
    for(int i = 0 ; i < nums.size() ; i++){
        mp[nums[i]] = mp[nums[i]] + 1;
    }
  
    vector<vector<int>> buckets(nums.size() + 1);
    for(const auto& [key,val] : mp){
        buckets[val].push_back(key);
    }
    
    for(int i = buckets.size()-1 ; i > 0 ; i--){
        if(output.size() == k){
            break;
        }
        for(int j = 0 ; j < buckets[i].size() ; j++){
            output.push_back(buckets[i][j]);
        }
    }
    
    cout << "YES";
    
}
