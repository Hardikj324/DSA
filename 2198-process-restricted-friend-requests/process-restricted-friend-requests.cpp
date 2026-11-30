class Solution {
public:
    vector<int> fri,rank;


    int find(int x){
        if(fri[x]==x){
            return x;
        }
        return fri[x] = find(fri[x]);
    }


    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<bool> res (requests.size(),true);

        fri.assign(n,0);
        rank.assign(n,0);

        for(int i=0;i<n;i++){
            fri[i] = i;
        }

        for(int i=0;i<requests.size();i++){
            int Ra = find(requests[i][0]);
            int Rb = find(requests[i][1]);

            bool can_Union = true;
            for(int j=0;j<restrictions.size();j++){
                int ra = find(restrictions[j][0]);
                int rb = find(restrictions[j][1]);

                if(ra==Ra && rb==Rb){
                    res[i] = false;
                    can_Union = false;
                    break;
                }
                else if(rb==Ra && ra==Rb){
                    can_Union = false;
                    res[i] = false;
                    break;
                }
            }

            if(can_Union){
                int friA = Ra;
                int friB = Rb;

                if(friA == friB){
                    continue;
                }

                int RankA = rank[friA];
                int RankB = rank[friB];

                if(RankA == RankB){
                    fri[friB] = friA;
                    rank[friA]++;
                }
                else if(RankA>RankB){
                    fri[friB] = friA;
                }
                else{
                    fri[friA] = friB;
                }

            }
        }

        return res;
    }
};