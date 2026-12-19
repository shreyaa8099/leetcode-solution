class Solution {
public:
    int robber(vector<int>&nums,int i,vector<int>&dp)
    {
        if (i>=nums.size())
        return 0;
        int left=0,right=0;
        if (dp[i]!=-1)
        return dp[i];
        //take
        left=nums[i]+robber(nums,i+2,dp);
        //not take
        right=robber(nums,i+1,dp);
        return dp[i]=max(left,right);
    }
    int rob(vector<int>& nums) 
    {
        int n=nums.size();
        vector<int>dp(n,-1);
        return robber(nums,0,dp);
    }
};