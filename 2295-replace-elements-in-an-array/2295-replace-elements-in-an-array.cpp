class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map <int,int> k;
        int n=nums.size();
        for(int i=0;i<n;i++)k[nums[i]]=i;
        for(auto x:operations){
            nums[k[x[0]]]=x[1];
            k[x[1]]=k[x[0]];
            k.erase(x[0]);
        }
        return nums;
    }
};