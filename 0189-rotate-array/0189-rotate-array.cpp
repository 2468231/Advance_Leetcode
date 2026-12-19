class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
           k = k % n;
           k = n - k;
           vector<int>temp;
           
           for(int i=0; i<k; i++){
            temp.push_back(nums[i]);
           }
           int low = 0;
           for(int i=k; i<n; i++){
            nums[low] = nums[i];
            low++;
           }
           for(int i=0; i<temp.size(); i++){
            nums[low] = temp[i];
            low++;
           }
   
    }
};