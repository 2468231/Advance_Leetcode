class Solution {
public:
   vector<int> subfun(int Row){
    long long ans = 1;
    int R = Row;
    
    vector<int>temp;
    temp.push_back(1);

    for(int col=1; col<Row; col++){
        R--;
        ans = ans * R;
        ans = ans / col;
        temp.push_back(ans);
    }
    return temp;
   }
    vector<vector<int>> generate(int numRows) {
      vector<vector<int>>ans;

      for(int i=1; i<=numRows; i++){
        ans.push_back(subfun(i));
      }
    return ans; 
    }
};