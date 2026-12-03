class Solution {
public:
    int minSizeSubarray(vector<int>& nums, int target) {
       int n = nums.size();
       long long total = accumulate(nums.begin(),nums.end(),0LL);

       int  laps = target/total;
       int rem = target%total;

       if(rem==0){
        return laps*n;
       }

        long long curr = 0;
        int left = 0;
        int ans = INT_MAX;
       for(int right = 0;right<2*n;right++){
        curr += nums[right%n];

        while(curr>rem && left<=right){
            curr-=nums[left%n];
            left++;
        }

        if(curr==rem){
            ans = min(ans,right - left + 1 + laps*n);
        }

       }

       return ans==INT_MAX?-1:ans;
    }
};