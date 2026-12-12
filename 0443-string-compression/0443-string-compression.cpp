class Solution {
public:
    int compress(vector<char>& chars) {
        
        int ind = 0;    
        int n = chars.size();
        int i = 0;
        while(i < n){
            char curr_char = chars[i];
            int curr = 0;

            while(i < n && chars[i] == curr_char){
                curr++;
                i++;
            }

            chars[ind] = curr_char;
            ind++;

            if(curr > 1){
                string temp = to_string(curr);
                for(char ch: temp){
                    chars[ind] = ch;
                    ind++;
                }
            }
            
            
        }
        return ind;
    }
};