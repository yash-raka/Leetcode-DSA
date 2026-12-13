class Solution {
public:
    vector<int> twoOutOfThree(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3) {
        vector<int> ans;
        vector<int> ans2;
        unordered_map<int, int> mp;
        for (int i=0;i<nums1.size();i++){
            mp[nums1[i]]++;
        }
        for (int i=0;i<nums1.size();i++){
            if (mp[nums1[i]] > 0){
                ans.push_back(nums1[i]);
                mp[nums1[i]] = 0;
            }
        }
        mp.clear();
        for (int i=0;i<nums2.size();i++){
            mp[nums2[i]]++;
        }
        for (int i=0;i<nums2.size();i++){
            if (mp[nums2[i]] > 0){
                ans.push_back(nums2[i]);
                mp[nums2[i]] = 0;
            }
        }
        mp.clear(); 
        for (int i=0;i<nums3.size();i++){
            mp[nums3[i]]++;
        }
        for (int i=0;i<nums3.size();i++){
            if (mp[nums3[i]] > 0){
                ans.push_back(nums3[i]);
                mp[nums3[i]] = 0;
            }
        }
        mp.clear();
        for (int i=0;i<ans.size();i++){
            mp[ans[i]]++;
        }
        for (int i=0;i<ans.size();i++){
            if (mp[ans[i]] >= 2){
                ans2.push_back(ans[i]);
                mp[ans[i]] = 0;
            }
        }
    return ans2;
    }
};