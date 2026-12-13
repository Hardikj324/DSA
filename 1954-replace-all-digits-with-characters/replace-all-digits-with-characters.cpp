class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();

        for(int i=0;i<n;i = i+2){
            char a = s[i];
            char b = s[i+1];

            s[i+1] = a + (b - '0');
        }

        return s;
    }
};