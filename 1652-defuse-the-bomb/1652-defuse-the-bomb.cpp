class Solution {
public:
    vector<int> decrypt(vector<int>& code, int k) {
        int n = code.size();
        vector<int> arr = code;
        vector<int> ans(n);
        for (int i=0;i<n;i++){
            arr.push_back(code[i]);
        }
        if (k > 0){
            for (int i=0;i<n;i++){
                for(int j=i+1;j<=i+k;j++){
                    ans[i] += arr[j];
                }
            }
        } else if (k < 0){
            k = -k;
            reverse(arr.begin(), arr.end());
            for (int i=0;i<n;i++){
                for(int j=i+1;j<=i+k;j++){
                    ans[i] += arr[j];
                }
            }
            reverse(ans.begin(), ans.end());
        } else if (k == 0){
            for (int i=0;i<n;i++){
                ans[i] = 0;
            }
        }
    return ans;        
    }
};