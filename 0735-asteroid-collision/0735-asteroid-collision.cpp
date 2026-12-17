class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        
        int n = asteroids.size();
        stack<int> s;

        // s.push(asteroids[0]);
        int i= 0;
        while(i < n){
            s.push(asteroids[i]);
            i++;
            
            while(!s.empty() && i<n){

                int top = s.top();
                if((top > 0 && asteroids[i] > 0) || (top < 0 && asteroids[i] < 0)){
                    s.push(asteroids[i]);
                }

                else{
                    while(!s.empty() && abs(s.top()) < abs(asteroids[i]) && s.top() > 0 && asteroids[i] < 0){
                        s.pop();
                    }

                    if(!s.empty() && s.top() < 0){
                        s.push(asteroids[i]);
                    }

                    else if(!s.empty() && abs(s.top()) == abs(asteroids[i])){
                        s.pop();
                    }

                    else if(s.empty()){
                        s.push(asteroids[i]);
                    }
                }
                i++;
            }

            
        }
        

        vector<int> ans;
        while(!s.empty()){
            ans.push_back(s.top());
            s.pop();
        }

        reverse(begin(ans), end(ans));

        return ans;
    }
};