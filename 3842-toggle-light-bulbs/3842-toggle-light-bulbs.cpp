class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        unordered_map<int, int> arr;
        for (int i=0;i<bulbs.size();i++){
            arr[bulbs[i]]++;
        }
        for (int i=0;i<bulbs.size();i++){
            if (arr[bulbs[i]] % 2 != 0){
                ans.push_back(bulbs[i]);
                arr[bulbs[i]] = 2;
            }
        }
        sort(ans.begin(), ans.end());
    return ans;
    }
};