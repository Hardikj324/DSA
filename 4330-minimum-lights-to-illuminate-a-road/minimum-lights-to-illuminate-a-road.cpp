class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n+1,0);

        for(int i=0;i<n;i++){
            int l = lights[i];
            if(l!=0){
                int L = max(0,i-l);
                int R = min(n-1,i+l);
                diff[L] += 1;
                if(R+1<n){
                    diff[R+1] -= 1;
                }
            }
        }

        int cSum = 0;
        int result = 0;

        for(int i=0;i<n;i++){
            cSum += diff[i];

            if(cSum == 0){
                result +=1;

                cSum +=1;

                int R = min(n-1,i+2);

                if(R+1<n){
                    diff[R+1] -=1;
                }
            }
        }

        return result;
    }
};