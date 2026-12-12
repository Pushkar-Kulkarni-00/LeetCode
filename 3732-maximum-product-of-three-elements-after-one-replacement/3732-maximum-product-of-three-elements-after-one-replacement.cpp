class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int &x:nums)if(x<0)x*=-1;
        nth_element(nums.begin(),nums.end()-2,nums.end());
        int n=nums.size();
        return 1LL * nums[n-1]*nums[n-2]*100000;
    }
};