#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int> nextGreater(vector<int>& nums){
    int n = nums.size();
    vector<int> ans(n, -1);
    stack<int> st;

    for(int i = n-1; i >= 0; i--){
        while(!st.empty() && st.top() <= nums[i])
            st.pop();
        if(!st.empty())
            ans[i] = st.top();
        st.push(nums[i]);
    }
    return ans;
}

int main(){
    vector<int> v = {4,5,2,10};
    auto res = nextGreater(v);
    for(int x : res) cout << x << " ";
}
