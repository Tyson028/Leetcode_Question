class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        int max_val=1e5;
        int min_val=-1e5;

        sort(nums.begin(),nums.end());

        long long prod1=1LL*nums[0]*nums[1]*max_val;
        long long prod2=1LL*nums[n-1]*nums[n-2]*max_val;
        long long prod3=1LL*nums[0]*nums[n-1]*min_val;

        return max(prod1,max(prod2,prod3));
    }
};