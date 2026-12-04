class Solution {
public:
    vector<int> rank;
    vector<int> parent;
    int find(int a){
        if(a == parent[a]){
            return a;
        }

        return parent[a] = find(parent[a]);
    }
    void dsu(int a,int b){
        int ranka = find(a);
        int rankb = find(b);

        int parenta = parent[a];
        int parentb = parent[b];

        if(parenta==parentb){
            return ;
        }
        if(ranka==rankb){
            parent[parentb] = parenta;
            rank[parenta]++;
        }
        else if(ranka>rankb){
            parent[parentb] = parenta;
        }
        else{
             parent[parenta] = parentb;
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = pairs.size();
        int size = s.size();

        rank.assign(size,0);
        for(int i=0;i<size;i++){
            parent.push_back(i);
        }

        for(int i=0;i<n;i++){
            dsu(pairs[i][0],pairs[i][1]);
        }

        unordered_map<int,vector<int>> mp;

        for(int i=0;i<size;i++){
            mp[find(i)].push_back(i);
        
        }

        for(auto m:mp){
            auto it = m.second;
            string st = "";
            for(auto i:it){
                st += s[i];
            }

            sort(st.begin(),st.end());

            int j = 0;
            for(auto i:it){
                s[i] = st[j++];
            }
        }

        return s;

    }
};