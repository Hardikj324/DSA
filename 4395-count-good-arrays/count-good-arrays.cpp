class Solution {
public:
    int count = 0;
    int n = 0;
    int mod = 1e9 + 7;

    int solver(vector<int>& nums,int i,int last,vector<vector<int>> &dp){
        if(i==n){
            return 1;
        }

        if(dp[i][last]!=-1){
            return dp[i][last];
        }

        int ans  = 0;

        for(int j = max(1,last-1); j <= min(nums[i],last+1); j++){
                ans = (ans + solver(nums,i+1,j,dp)) % mod;
        }

        return dp[i][last] = ans;
    }
    int countGoodArrays(vector<int>& nums) {
        n = nums.size();
        int maxi = *max_element(nums.begin(),nums.end());
        vector<vector<int>> dp (n+1,vector<int>(maxi+1,-1));

        for(int i = 1; i <= nums[0]; i++){
            count = (count + solver(nums,1,i,dp)) % mod;
        }

        return count;

    }
};