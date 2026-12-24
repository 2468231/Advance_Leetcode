class Solution {
public:
    void setZeroes(vector<vector<int>>& ma) {
        int n = ma.size();
        int m = ma[0].size();
        vector<int>v1(n,1);
        vector<int>v2(m, 1);

        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(ma[i][j] == 0){
                    v1[i] = 0;
                    v2[j] = 0;
                }
            }
        }

        for(int i=0; i<n; i++){
           for(int j=0; j<m; j++){
            if(v1[i] == 0 || v2[j] == 0){
                ma[i][j] = 0;
            }
           }
        } //That's it Bro
    }
};