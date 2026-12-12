class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int> updated(nums.begin(),nums.end());
        // nums=[93,93],k=3
        // 1. [92,93]---->[92,94],k=2
        // 2. [91,94]---->[91,95],k=1
        // Output=[90,93]
        // Expected=[90,95]
        while(k>0){
            for(int i=0;i<nums.size();i++){
                if(i>0 && nums[i]>nums[i-1])
                    updated[i]+=1;
                if(i<nums.size()-1 && nums[i]<=nums[i+1])
                    updated[i]-=1;
            }
            k--;
            nums=updated;
        }
        
        return nums;
    }
};