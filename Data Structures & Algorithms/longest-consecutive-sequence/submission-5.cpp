class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        set<int> s(nums.begin(),nums.end());
        vector<int> ans(s.begin(),s.end());
        int len=1,maxi=0;
        if(ans.size()==1) return 1;
        for(int i=1;i<ans.size();i++){
            if(ans[i]==ans[i-1]+1){
                len++;
            }
            else{
                len=1;
            }
            maxi=max(maxi,len);
        }
        return maxi;
    }
};
