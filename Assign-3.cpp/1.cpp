#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

vector<pair<int,int>> twoSum(vector<int>& nums, int target) {
    unordered_map<int,int> mp;
    vector<pair<int,int>> result;

    for(int i = 0; i < nums.size(); i++){
        int need = target - nums[i];
        if(mp.count(need)){
            result.push_back({need, nums[i]});
        }
        mp[nums[i]] = i; 
    }
    return result;
}

int main(){
    vector<int> v = {2, 7, 11, 15, 7};
    int target = 9;

    auto ans = twoSum(v, target);
    for(auto &p : ans){
        cout << p.first << " + " << p.second << endl;
    }
}
