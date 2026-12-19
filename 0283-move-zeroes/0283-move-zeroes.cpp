class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        if(n == 0){
            return;
        }
        int zero = n;
        int i = 0;

        for(int j =0; j<n; j++){
            if(nums[j] != 0){
               nums[i] = nums[j];
               i++;
               zero--;
            }
        }

        for(int j=0; j<zero; j++){
            nums[i] = 0;
            i++;
        }
    }
};