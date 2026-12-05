class Solution {
public:
    string resultingString(string s) {
        string ans="";
        for(char x:s){
            if(ans!=""){
                int k=abs(x-ans.back());
                if(k==1||k==25){
                    ans.pop_back();
                    continue;
                }
            }
            ans+=x;
        }
        return ans;
    }
};