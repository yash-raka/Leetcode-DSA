class Solution {
public:
    int countKConstraintSubstrings(string s, int k) {
        vector<string> ans;
        for (int i=0;i<s.size();i++) {
            string t;
            for (int j=i;j<s.size();j++){
                t += s[j];
                ans.push_back(t);
            }
        }

        int z = 0;
        for (int i=0;i<ans.size();i++){
            int zero = 0;
            int one = 0;
            for (int j=0;j<ans[i].size();j++){
                if (ans[i][j] == '0'){
                    zero++;
                } else if (ans[i][j] == '1'){
                    one++;
                }
            }
            if (zero <= k || one <= k) {
                z++;
            }
        }
    return z;
    }
};