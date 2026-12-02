class Solution {
public:
    int solve(int i,int n,vector<int>& nums,vector<int>& dp){
        if (n==i)return nums[n];
        if(n<i)return 0;
        if(dp[n]!=-1)return dp[n];
        int take=nums[n]+solve(i,n-2,nums,dp);
        int ntake=solve(i,n-1,nums,dp);
        return dp[n]=max(take,ntake);
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        if (n == 1) return nums[0];
        vector<int>dp1(n+1,-1);
        vector<int>dp2(n+1,-1);
        int rob1=solve(0,n-2,nums,dp1);
        int rob2=solve(1,n-1,nums,dp2);
        return max(rob1,rob2);

    }
};