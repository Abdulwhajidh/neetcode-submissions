class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> vec;
        unordered_map<string,vector<string>> freq;
        for(string s:strs){
            string ss=s;
            sort(ss.begin(),ss.end());
            freq[ss].push_back(s);
        }
        for(auto it:freq){
            vec.push_back(it.second);
        }
        return vec;
    }
};
