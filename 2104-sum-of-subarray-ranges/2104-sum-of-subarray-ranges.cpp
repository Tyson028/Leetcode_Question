class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long rangeSum=0;
        
        for(int i=0;i<n;i++){
            long long smallest=nums[i];
            long long largest=nums[i];
            for(int j=i;j<n;j++){
                smallest=min(smallest,(long long)nums[j]);
                largest=max(largest,(long long)nums[j]);

                long long range=largest-smallest;
                rangeSum+=range;
            }
        }

        return rangeSum;
    }
};