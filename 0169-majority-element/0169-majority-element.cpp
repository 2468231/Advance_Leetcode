class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int Maj = nums[0];

        int cout = 1;
        if(n == 1){
            return Maj;
        }

        for(int i = 1; i<n; i++){
            if(nums[i] == Maj){
                cout++;
            }
            else if(nums[i] != Maj && cout > 0){
                cout--;
            }
            else{
                Maj = nums[i];
                cout = 1;
            }
        }
        return Maj;
    }
};