class Solution {
private:
    bool check(char a){
        char arr[5] = {'a','e','i','o','u'};
        a = tolower(a);

        for(int i = 0; i<5; i++){
            if(a == arr[i]){
                return true;
            }
        }
        return false;
    }
public:
    string reverseVowels(string s) {
        int st = 0;
        int e = s.length()-1;

        while(st < e){

            if(not check(s[st])){
                st++;
            }
        
            if(not check(s[e])){
                e--;
            }

            if(check(s[st]) && check(s[e])){
                swap(s[st], s[e]);
                st++;
                e--;
            }
        }
        return s;
    }
};