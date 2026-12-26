class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> vec(101,0);
        for(auto b:bulbs){
            vec[b]++;
        }

        vector<int> ans;

        for(int i=1;i<=100;i++){
            if(vec[i]!=0 && vec[i]%2==1){
                ans.push_back(i);
            }
        }

        return ans;
    }
};