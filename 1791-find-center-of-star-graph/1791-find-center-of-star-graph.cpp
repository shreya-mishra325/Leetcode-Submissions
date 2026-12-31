class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int ans;
        for(int i=1; i<edges.size(); i++){
            if(edges[i][0]==edges[0][0] || edges[i][0]==edges[0][1]) 
            ans=edges[i][0];
            else if(edges[i][1]==edges[0][0] || edges[i][1]==edges[0][1]) 
            ans=edges[i][1];
        }
        return ans;
    }
};