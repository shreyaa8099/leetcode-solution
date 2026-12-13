class Solution {
public:
    bool can(vector<int>&stones,map<int,int>&mpp,int csi,int k,vector<vector<int>>&dp)
    {
        int n=stones.size();
        if (csi==n-1)
        return dp[csi][k]=1;
        if (dp[csi][k]!=-1)
        return dp[csi][k];
        bool result=0;
        for (int nextJump=k-1;nextJump<=k+1;nextJump++)
        {
            int nextStone=-1;
            if (nextJump>0)
            {
                nextStone=nextJump+stones[csi]; 
            }
            else
            continue;
            if (mpp.find(nextStone)!=mpp.end())
            {
                int nextIdx=mpp[nextStone];
                if (can(stones, mpp, nextIdx, nextJump, dp))
                    return dp[csi][k] = 1;
            }
        }
        return dp[csi][k]=result;
    }
    bool canCross(vector<int>& stones) 
    {

        int n=stones.size();
        if (n==1) return true;
        if (stones[1]!=1)
        return false;
        map<int,int>mpp;
        vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        for (int i=0;i<n;i++)
        mpp[stones[i]]=i;
        return can(stones,mpp,1,1,dp);
        
    }
};