class Solution {
public:
    int countGoodSubstrings(string s) {
        vector<string> ans;
        for (int i=0;i+2<s.size();i++){
            string a;
            for (int j=i;j<i+3;j++){
                a += s[j];
            }
            ans.push_back(a);
        }
        int z = 0;
        for (int i=0;i<ans.size();i++){
            if (ans[i][0] != ans[i][1] && 
                ans[i][1] != ans[i][2] &&
                ans[i][0] != ans[i][2]){
                z++;
            }
        }
    return z;
    }
};