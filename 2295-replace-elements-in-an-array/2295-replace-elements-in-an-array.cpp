class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        int m=operations.size();

        unordered_map<int,int> mp;
        for(int i=0;i<n;i++)
            mp[nums[i]]=i;

        // nums = {1, 2, 3};
        // operations = {{1, 4}, {4, 5}};

        // idx = mp[1] = 0
        // nums[0] = 4
        // Now nums = {4, 2, 3}.

        // But your map is still {1:0, 2:1, 3:2}.

        // Operation 2: {4, 5}
        // mp[4] doesn't exist.

        for(int i=0;i<m;i++){
            int idx=mp[operations[i][0]];
            nums[idx]=operations[i][1];

            mp[operations[i][1]]=idx;//add as new k-v pair;
            mp.erase(operations[i][0]);//remove karo update pair ko map se 

        }

        return nums;
    }
};