class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int m  = words.size();
        int i=0;
        int j = 0;
        while(i<n && j<m){
            int size = words[j].size();
            if(s.substr(i,size)==words[j]){
                j++;
                i += size;
            }
            else{
                return false;
            }
        }

        return i==n;
    }
};