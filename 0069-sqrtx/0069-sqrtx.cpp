class Solution {
public:
    int mySqrt(int x) {
        if(x == 0){
            return 0;
        }
        if(x == 1){
            return 1;
        }

        int high = (int)x/2;
        int low = 1;

        int ans = INT_MIN; //We can give any values Because of there is no input which contains no ans like every x has it own square root

        while(low <= high){
            long long mid = (int)(low+high)/2;

            if((mid*mid) == x){
                return mid;
            }
            else if((mid*mid) < x){
                ans = mid;
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        return ans;
    }
};