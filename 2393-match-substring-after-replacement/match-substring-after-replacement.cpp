class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,unordered_set<char>> mp;

        int n = mappings.size();

        for(int i=0;i<n;i++){
            mp[mappings[i][0]].insert(mappings[i][1]);
        }


        n = s.size();
        int m = sub.size();
        int i=0;
        while(i<n){
            int j = 0;
            int z = i;

            while(j<m && z<n){
                if(s[z]==sub[j]){
                    j++;
                    z++;
                }
                else if(mp[sub[j]].count(s[z])){
                    j++;
                    z++;
                }
                else{
                    break;
                }
            }

            if(j==m){
                return true;
            }
            i++;

        }


        return false;
    }
};