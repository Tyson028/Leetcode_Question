class Solution {
private:
    bool checkPrime(int nums){
        if(nums<=1) return false;

        int cnt=0;
        for(int i=1;i<=nums;i++){
            if(nums%i==0)
                cnt++;
        }
        return cnt>2?false:true;
    }
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n=nums.size();

        vector<int> dp(n,1);
        int maxLen=1;
        for(int i=1;i<n;i++){
            for(int j=0;j<i;j++){
                int diff=i-j;
                if(checkPrime(diff))
                    dp[i]=max(dp[i],dp[j]+1);
            }
            maxLen=max(maxLen,dp[i]);
        }
        return maxLen;
    }
};