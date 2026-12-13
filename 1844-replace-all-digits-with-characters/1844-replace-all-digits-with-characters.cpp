class Solution {
private:
    char shift(char c,int  x){
        vector<char> alpha={'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};
        int initial=c-'a';
        int next=x-'0';
        int new_idx=initial+next;
        return alpha[new_idx];
    }
public:
    string replaceDigits(string s) {
        int n=s.size();

        for(int i=0;i<n;i++){
            if(s[i]>='0' && s[i]<='9'){
                s[i]=shift(s[i-1],s[i]);
            }
        }
        return s;
    }
};