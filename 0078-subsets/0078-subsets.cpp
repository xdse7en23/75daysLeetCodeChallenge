class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        ans.reserve(1 << nums.size()); 
        ans.push_back({});
        
        for (int num : nums) {
            int n = ans.size();
            for (int i = 0; i < n; ++i) {
                vector<int> subset = ans[i];
                subset.push_back(num);
                ans.push_back(move(subset));
            }
        }
        
        return ans;
    }
};
