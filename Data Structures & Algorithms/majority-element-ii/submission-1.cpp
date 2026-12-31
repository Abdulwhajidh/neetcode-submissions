class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n=nums.size();
        vector<int> vec;
        unordered_map<int,int> freq;
        for(int i:nums){
            freq[i]++;
        }
        for(auto it:freq){
            if(it.second>(n/3)){
                vec.push_back(it.first);
            }
        }
        return vec;
    }
};