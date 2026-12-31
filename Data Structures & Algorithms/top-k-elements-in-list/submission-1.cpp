class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int> freq;
        for(int i:nums){
            freq[i]++;
        }
        vector<pair<int, int>> pairs(freq.begin(), freq.end());
        sort(pairs.begin(), pairs.end(), [](const pair<int,int>& a, const pair<int,int>& b) {
            return a.second > b.second;
        });
        vector<int> vec;
        for(int i = 0; i < k; i++){
            vec.push_back(pairs[i].first);
        }
        return vec;
    }
};