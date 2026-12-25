class Solution {
public:
    int titleToNumber(string columnTitle) {
        
        int ans = 0;
        int n = columnTitle.length() - 1;

        for(int i = n; i >= 0; i--){
            
           
            ans += (columnTitle[i] - 'A' + 1) * pow(26,n-i);
           
            
        }

        return ans;
    }
};