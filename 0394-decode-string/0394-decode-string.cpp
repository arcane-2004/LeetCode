class Solution {
public:
    string decodeString(string s) {
        
        int n = s.length();

        stack<int> cnt;
        stack<string> str;

        int num = 0;
        string curr = "";
        for(char ch: s){
            if(isdigit(ch)){
                num = num * 10 + (ch - '0');
            }

            else if(ch == '['){
                str.push(curr);
                cnt.push(num);
                num = 0;
                curr = "";
            }

            else if(ch == ']'){
                int k = cnt.top();
                cnt.pop();

                string temp = str.top();
                str.pop();

                while(k--){
                    temp += curr;
                }
                curr = temp ;
            }

            else{
                curr += ch;
            }
        }

        return curr;
    }
};