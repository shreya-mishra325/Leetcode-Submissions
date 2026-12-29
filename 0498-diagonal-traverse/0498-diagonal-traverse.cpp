class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        vector<int> ans;
        map<int, vector<int>> mpp;
        int m=mat.size();
        int n=mat[0].size();

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                mpp[i+j].push_back(mat[i][j]);
            }
        }
        for(auto it:mpp){
            if(it.first%2==0){
                reverse(it.second.begin(), it.second.end());
            }
            for(auto x:it.second){
                ans.push_back(x);
            }
        }
        return ans;
    }
};