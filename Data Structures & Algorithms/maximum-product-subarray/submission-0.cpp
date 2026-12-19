class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        vector<int>mini(n+1,INT_MAX);
        vector<int>maxi(n+1,INT_MIN);
        maxi[0] = nums[0];
        mini[0] = nums[0];
        int ans = nums[0];
        for(int i=1;i<n;i++){
            mini[i] = min(min((maxi[i-1]*nums[i]),(mini[i-1]*nums[i])),nums[i]);
            maxi[i] = max(max((maxi[i-1]*nums[i]),(mini[i-1]*nums[i])),nums[i]);
            ans = max({ans,mini[i],maxi[i]});
        }
        return ans;
    }
};