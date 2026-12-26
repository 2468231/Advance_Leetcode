class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        if(n == 0)return 0;
        
        int low = 0;
        int high = n-1;
        int mini = INT_MAX;

        while(low <= high){
            int mid = (int)(low+high)/2;

            if(nums[mid] > nums[low] && mini > nums[low]){
                mini = nums[low];
                low = mid + 1;
            }
            else if(nums[mid] < nums[high] && mini > nums[high]){
                mini = nums[mid];
                high = mid - 1;
            }
            else{
                mini = min(mini, nums[mid]);
                low++;
            }
        }
      return mini;  
    }
};