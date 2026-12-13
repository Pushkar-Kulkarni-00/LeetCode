class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
        for(int i=0;i<n/2;i++){
            int idx=2*i;
            s[idx+1]=((s[idx]-'a')+(s[idx+1]-'0'))+'a';
        }
        return s;
    }
};