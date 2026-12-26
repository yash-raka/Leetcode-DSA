class Solution {
public:
    int digitFrequencyScore(int n) {
        unordered_map<int, int> ans;
        while (n > 0) {
            int x = n%10;
            n = n/10;
            ans[x]++;
        }
        int sum = 0;
        for (int i=0;i<=9;i++) {
            sum += i*ans[i];
        }
    return sum;
    }
};