class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        int n = nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]] = i;
        }

        for(auto m:operations){
            int f = m[0];
            int l = m[1];
            int index = mp[f];
            if(mp.count(f)){
                nums[index] = l;
                mp.erase(f);
                mp[l] = index; 
            }

        }

        return nums;
    }
};