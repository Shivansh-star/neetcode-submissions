class Solution {
public:
    vector<vector<int>>ans;
    void solve(vector<int>nums,vector<int>&s,int i,int n){
        if(i>=n){
            ans.push_back(s);
            return;
        }
        //take;
        s.push_back(nums[i]);
        solve(nums,s,i+1,n);

        s.pop_back();
        solve(nums,s,i+1,n);

        return;

    }
    vector<vector<int>> subsets(vector<int>& nums) {
        //vector<vector<int>>ans;
        int n = nums.size();
        vector<int>s;
        solve(nums,s,0,n);
        return ans;
    }
};
