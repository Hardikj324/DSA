class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = accumulate(nums.begin(),nums.end(),0LL);
        int n = nums.size();
        vector<long long> prefix(n,0);
        prefix[0] = nums[0];
        for(int i=1;i<n;i++){
            prefix[i] = prefix[i-1] + nums[i];
        }

        int index = 0;
        long long low = LLONG_MAX;
        long long curr = 0;
        long long rem = 0;

        for(int i=0;i<n;i++){
            curr = prefix[i]/(i+1);

            if(i<n-1)
                rem = (total - prefix[i])/(n-i-1);
            else
                rem = 0;


            long long diff = abs(curr - rem);

            if(diff<low){
                index = i;
                low = diff;
            }
        }

        return index;
    }
};