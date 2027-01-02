class Solution {
public:
    int secondHighest(string s) {
        unordered_set<int> st;

        for(auto c:s){
            if(c-'0'>=0 && c-'0'<=9){
                st.insert(c-'0');
            }
        }

        int first = INT_MIN;
        int second = INT_MIN;

        for(auto i:st){
            if(i>first){
                second = first;
                first = i;
            }
            else if(i>second){
                second = i;
            }
        }

        if(second!=INT_MIN){
            return second;
        }

        return -1;
    }
};