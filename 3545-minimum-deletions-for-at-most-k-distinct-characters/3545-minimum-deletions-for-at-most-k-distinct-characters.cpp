class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        for(char ch:s)
            mp[ch]++;

        if(mp.size()<=k) return 0;

        vector<int> alphabet;
        for(auto it:mp)
            alphabet.push_back(it.second);

        sort(alphabet.begin(),alphabet.end());

        int cnt=0;
        for (int i=0;i<mp.size()-k;i++)
            cnt+=alphabet[i];

        return cnt;
    }
};