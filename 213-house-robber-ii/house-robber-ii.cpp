class Solution {
public:
    int n;
    int ans = 0;
    int rob_adj(vector<int>& nums,int st,int end){
        int prev1 = nums[st];
        int prev2 = max(nums[st],nums[st+1]);
        int res = prev2;
        for(int i=st+2;i<=end;i++){
            res = max(prev2,prev1+nums[i]);
            prev1 = prev2;
            prev2 = res;

        }
        return res;
    }
    int rob(vector<int>& nums) {
        n = nums.size();

        if(nums.size()==1) return nums[0];
        if(nums.size()==2) return max(nums[0],nums[1]);


        // As it is a circular array So a 0th index and N-1 index are connected so that's why we have used 0 and N-2 together and 1 and N - 1 together'cause they are adjacent
        
        return max(rob_adj(nums, 0, n - 2), rob_adj(nums, 1, n - 1));
    }
};