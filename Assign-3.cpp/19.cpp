#include <iostream>
#include <unordered_set>
using namespace std;

int lengthOfLongestSubstring(string s) {
    unordered_set<char> st;
    int left = 0, ans = 0;

    for(int right = 0; right < s.size(); right++){
        while(st.count(s[right])){
            st.erase(s[left]);
            left++;
        }
        st.insert(s[right]);
        ans = max(ans, right - left + 1);
    }
    return ans;
}

int main(){
    string s = "abcabcbb";
    cout << lengthOfLongestSubstring(s);
}
