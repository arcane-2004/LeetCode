class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        
        unordered_map<int, int> mp;

        int ans = 0;

        for(int i: nums){

            int temp = k - i;
            if(mp[i] > 0){
                ans++;
                mp[i] --;
            }

            else{
                mp[temp]++;
            }
        }

        return ans;
    }
};