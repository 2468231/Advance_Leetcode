class Solution {
public:
    void rotate(vector<vector<int>>& ma) {
        
        int n = ma.size();
        int m = ma[0].size();
    for(int i=0; i<n; i++){
        if(i+1 < m){
        for(int j=i+1; j<m; j++){
            
            swap(ma[i][j], ma[j][i]);
        }
    }
    }

    int top = 0;
    int left = 0;
    int right = m-1;

       while(top < n){
        while(left < right){
            swap(ma[top][left], ma[top][right]);
            left++;
            right--;
        }
        left = 0;
        right = m-1;
        top++;
       }
        
    }
};