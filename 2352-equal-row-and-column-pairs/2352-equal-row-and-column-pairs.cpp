class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        
        int n = grid.size();

        map<vector<int>, int> st;

        for(auto &i: grid){
            st[i]++;
        }

        int cnt = 0;
        for(int i=0; i<n; i++){
            vector<int> vec;
            for(int j = 0; j < n; j++){
                vec.push_back(grid[j][i]);
            }

            if(st.count(vec)){
                cnt += st[vec];
            }
        }

        return cnt;
    }
};