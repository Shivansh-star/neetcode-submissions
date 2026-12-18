class Solution {
public:
    vector<vector<int>> ans;

    void solve(const vector<int>& nums, int target, int n, int i, vector<int>& s) {
        if (target == 0) {
            ans.push_back(s);
            return;
        }
        if (i >= n || target < 0) {
            return;
        }

        // Take (can reuse nums[i])
        if (nums[i] <= target) {
            s.push_back(nums[i]);
            solve(nums, target - nums[i], n, i, s);
            s.pop_back();
        }

        // Skip
        solve(nums, target, n, i + 1, s);
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        ans.clear();
        vector<int> s;
        solve(nums, target, (int)nums.size(), 0, s);
        return ans;
    }
};