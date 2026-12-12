class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxi = INT_MIN;
        int secMax = INT_MIN;
        int n = nums.size();
        for(int i=0; i<n; i++) {
            if(abs(nums[i]) > maxi) {
                secMax = maxi;
                maxi = abs(nums[i]);
            }
            else if(abs(nums[i])>secMax) {
                secMax = abs(nums[i]);
            }
        }
        return 1LL*maxi*secMax*1e5;
    }
};