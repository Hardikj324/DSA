class Solution {
public:
    int minAbsoluteDifference(vector<int>& nums, int x) {
        int mini = INT_MAX;
        int n = nums.size();
        set<int> s;
        for(int i=x;i<n;i++){
            s.insert(nums[i-x]);

            auto it = s.lower_bound(nums[i]);

            if(it!=s.end()){
                mini = min(mini,abs(*it-nums[i]));
            }
            if(it!=s.begin()){
               mini= min(mini,abs(*prev(it)-nums[i]));
            }
        }

        return mini;
    }
};