class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        
        int n = nums.size();
        int maxi = 0;
        int temp = 0;
        int l  = 0, r = 0;
        int cnt = 0;

        while(r < n){

            while(cnt > 1 && l < r){
                if(nums[l] == 0){
                    cnt--;
                }
                else{
                    temp--;
                }
                l++;
            }

            while(cnt < 2 && r < n){
                if(nums[r] == 0){
                    cnt++;
                }
                else{
                    temp ++;
                    maxi = max(maxi, temp);
                }
                r++;
            }
        }
        if(cnt == 0){
            return maxi-1;
        }
        return maxi;
    }
};