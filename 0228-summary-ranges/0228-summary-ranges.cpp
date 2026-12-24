class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> v;
        int n=nums.size();
        for(int i=0; i<n; i++){
            int start=nums[i];
            while(i+1<n && nums[i+1]==(long long)nums[i]+1){
                i++;
            }
            if(start==nums[i]){
                v.push_back(to_string(start));
            }
            else{
                v.push_back(to_string(start)+"->"+to_string(nums[i]));
            }
        }
        return v;
    }
};