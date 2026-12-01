class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        
        set<int> st(nums.begin(),nums.end());

        for(int val:nums){
            string str=to_string(val);

            reverse(str.begin(),str.end());

            int new_val=stoi(str);

            if(st.find(new_val) == st.end()) return val;
        }
        return -1;
    }
};