class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map<char, deque<int>> mp;
        long long ans = 0;
        int n = s.size();

        for(int i = 0; i < n; i++){
            mp[s[i]].push_back(i);
        }

        for(int i = 0; i < n; i++){
            int f = mp[t[i]].front();
            mp[t[i]].pop_front();
            ans += abs(f - i);
        }

        return ans;
    }
};