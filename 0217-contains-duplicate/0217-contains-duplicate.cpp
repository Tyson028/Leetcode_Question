class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int> mp;

        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }

        bool flag=false;
        for(auto const&[k,v]:mp){
            if(v>=2)
                flag=true;
        }

        return flag;
    }
};