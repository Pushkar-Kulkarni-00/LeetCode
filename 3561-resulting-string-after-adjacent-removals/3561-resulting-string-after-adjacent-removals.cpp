class Solution {
public:
    string resultingString(string s) {
        string ans="";
        for(char x:s){
            if(ans.empty()){
                ans+=x;
                continue;
            }
            int k=abs(x-ans.back());
            if(k==1||k==25){
                ans.pop_back();
                continue;
            }
            else ans+=x;
        }
        return ans;
    }
};