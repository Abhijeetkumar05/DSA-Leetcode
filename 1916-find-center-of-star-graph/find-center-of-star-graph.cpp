class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> um;
        int n = edges.size();

        for(int i = 0; i < n; i++) {
            um[edges[i][0]]++;
            um[edges[i][1]]++;
        }

        for(auto i : um) {
            if(i.second == n) return i.first;
        }

        return -1;
    }
};