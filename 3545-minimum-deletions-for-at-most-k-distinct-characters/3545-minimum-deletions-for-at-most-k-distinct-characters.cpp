class Solution {
public:
    int minDeletion(string s, int k) {
        map<char, int> mpp;
        for(int i=0; i<s.size(); i++){
            mpp[s[i]]++;
        }
        vector<int> v;
        for(auto it:mpp){
            v.push_back(it.second);
        }
        sort(v.begin(), v.end());
        int n=v.size();
        int ans=0;
        for(int i=0; i<n-k; i++){
            ans+=v[i];
        }
        return ans;
    }
};