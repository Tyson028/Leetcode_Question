class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<int> mp(n);

        long long total_sum=0;
        for(auto v : nums)
            total_sum+=v;

        long long left_sum=0;
        long long right_sum=0;

        for(int right=0;right<n;right++){

            left_sum+=nums[right];
            right_sum=total_sum-left_sum;

            int left_len=right+1;
            int right_len=n-1-right;

            long long left_avg=left_sum/left_len;
            long long right_avg=0;

            if(right_len!=0) right_avg=right_sum/right_len;

            long long total_avg=abs(left_avg-right_avg);
            mp[right]=total_avg;

        }

        int min_avg_diff=mp[0];
        int idx=0;
        for(int i=1;i<n;i++){
            if(mp[i]<min_avg_diff){
                min_avg_diff=mp[i];
                idx=i;
            }
        }
        return idx;
    }
};