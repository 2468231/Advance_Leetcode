class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();
        if(n == 0)return {-1, -1};
        int low = 0;
        int high = n-1;
        int fi = -1;
        int la = -1;
        while(low <= high){
            int mid = (int)(low+high)/2;
            if(nums[mid] == target){ 
               fi = mid; //We got but Try with even leftmost
               high = mid - 1;
            }
            else if(nums[mid] < target){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }

        low = 0;
        high = n-1;
         while(low <= high){
            int mid = (int)(low+high)/2;
            if(nums[mid] == target){ 
               la = mid; //We got but Try with even rightmost
               low = mid + 1;
            }
            else if(nums[mid] < target){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        return {fi, la};
    }
};