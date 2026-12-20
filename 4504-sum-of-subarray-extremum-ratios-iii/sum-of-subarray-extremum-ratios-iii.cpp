class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        long long count = 0;

        for(int i=0;i<n;i++){
            if(i>0 && nums[i]==nums[i-1]){
                count++;
            }
            else{
                count = 1;
            }
            ans +=count;
        }

        return ans;
    }
};