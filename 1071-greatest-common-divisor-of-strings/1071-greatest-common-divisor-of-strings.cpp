class Solution {

    int gcd(int a, int b){

        if(b == 0){
            return a;
        }

        return gcd(b, a % b);
    }
public:
    string gcdOfStrings(string str1, string str2) {
        
        if(str1 + str2 != str2 + str1){
            return "";
        }

        int a = str1.length();
        int b = str2.length();

        int g = gcd(a, b);

        return str1.substr(0, g);
    }
};