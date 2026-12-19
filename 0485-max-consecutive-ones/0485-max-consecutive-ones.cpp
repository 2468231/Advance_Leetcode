class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = nums.size();
        int maxele = INT_MIN;

        int i = 0;

        while(i < n){
            if(nums[i] == 1){
                int current = 1;
                i = i+1;
                while(i < n){
                    if(nums[i] == 1){
                        current += 1;
                        i = i + 1;
                    }
                    else{
                        break;
                    }
                }
                maxele = max(maxele, current);
            }
            else{
                i = i+1;
            }
        }
    return maxele;
    }
};