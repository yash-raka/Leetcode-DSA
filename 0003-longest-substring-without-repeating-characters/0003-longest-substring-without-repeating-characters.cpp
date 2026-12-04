
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> st;
        int l=0;
        int maxl = 0;
        for (int i=0;i<s.length();i++) {
            while (st.find(s[i]) != st.end()) {
                st.erase(s[l]);
                l++;
            }
            st.insert(s[i]);
            maxl = max(maxl,i-l+1);
        }
    return maxl;
    }
};
