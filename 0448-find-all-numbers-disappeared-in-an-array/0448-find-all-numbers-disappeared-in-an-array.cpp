class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        set<int> st(nums.begin(),nums.end());
        int n=nums.size();
    
        vector<int> ans;
        int i=1;
        while(i<=n){
            if(st.find(i) == st.end()){
                ans.push_back(i);
            }
            i++;
        }
        return ans;
    }
};