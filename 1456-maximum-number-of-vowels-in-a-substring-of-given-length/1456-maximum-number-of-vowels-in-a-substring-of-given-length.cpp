class Solution {
public:
    int maxVowels(string s, int k) {
        
        int n = s.length();

        int maxi = 0;
        int temp = 0;

        int l = 0;
        int r = 0;

        while(r < n){

            while(r-l + 1 <= k){
                
                if(s[r] == 'a' || s[r] == 'e' || s[r] == 'i' || s[r] == 'o' || s[r] == 'u'){
                    temp ++;
                    maxi = max(maxi, temp);
                }
                r++;
            }

            if(s[l] == 'a' || s[l] == 'e' || s[l] == 'i' || s[l] == 'o' || s[l] == 'u'){
                temp--;
            }
            l++;
        }

        return maxi;
    }
};