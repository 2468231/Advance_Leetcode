// Problem: Find Peak Element
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/find-peak-element/
// Solved on: 2027-01-02T06:10:43.380Z

class Solution {
public:
    int findPeakElement(vector<int>& v) {
        int n = v.size();
        
        if(n == 1)return 0;

        if(v[0] > v[1]){
            return 0;
        }

        if(v[n-2] < v[n-1]){
            return n-1;
        }

        int low = 1;
        int high = n-2;

        while(low <= high){
            int mid = (int)(low+high)/2;

            if(v[mid] > v[mid+1] && v[mid] > v[mid-1]){
                return mid;
            }
            else if(v[mid] > v[mid-1]){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        return -1;
        
    }
};