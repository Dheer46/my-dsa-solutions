class Solution {
public:
    void solve(int i,int n,int target,vector<int>& nums,vector<int>& path,vector<vector<int>>& ans){
        if(target==0){
            ans.push_back(path);
            return;
        }

        if(i==n||target<0){
            return;
        }

        path.push_back(nums[i]);
        solve(i+1,n,target-nums[i],nums,path,ans);
        path.pop_back();

        while(i+1<n && nums[i]==nums[i+1]){
            i++;
        }

        solve(i+1,n,target,nums,path,ans);


    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        int n = candidates.size();
        vector<int> path;
        vector<vector<int>> ans;
        sort(candidates.begin(), candidates.end());
        solve(0, n,target,candidates,path,ans); 
        return ans;
    }
};