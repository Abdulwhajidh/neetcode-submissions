class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int len=1,maxi=1;
        if(nums.size()==0) return 0;
        for(int i=1;i<nums.size();i++){
            if(nums[i]==nums[i-1]+1){
                len++;
            }
            else if(nums[i]==nums[i-1]){
                continue;
            }
            else{
                len=1;
            }
            maxi=max(maxi,len);
        }
        return maxi;
    }
};
