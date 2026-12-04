class Solution {
public:
    void solve(int i, int n, vector<int>& nums,
               vector<int>& path, vector<vector<int>>& ans) {

        
        if(i == n) {
            ans.push_back(path);
            return;
        }

    
        path.push_back(nums[i]);
        solve(i+1, n, nums, path, ans);
        path.pop_back();

        
        while(i+1 < n && nums[i] == nums[i+1]) {
            i++;
        }

        
        solve(i+1, n, nums, path, ans);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int n = nums.size();
        vector<int> path;
        vector<vector<int>> ans;

        sort(nums.begin(), nums.end());

        solve(0, n, nums, path, ans);

        return ans;
    }
};