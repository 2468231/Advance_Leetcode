// Problem: Kth Missing Positive Number
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/kth-missing-positive-number/
// Solved on: 2027-01-01T07:05:56.269Z

class Solution {
public:
    int findKthPositive(vector<int>& v, int k) {
        int n = v.size();

        int low = 0;
        int high = n-1;

        while(low <= high){
            int mid = (int)(low+high)/2;

            int mid1 = v[mid] - (mid+1);

            if(mid1 < k){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        return low+k;
    }
};