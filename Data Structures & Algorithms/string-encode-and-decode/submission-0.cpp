class Solution {
public:

    string encode(vector<string>& strs) {
        string res;
        for(string& s:strs){
            res.append(to_string(s.size()));
            res.append("#");
            res.append(s);
        }
        return res;
    }

    vector<string> decode(string s) {
        int n=s.size();
        vector<string> vec;
        for(int i=0;i<n;i++){
            string ss="";
            while(i<n && s[i]!='#'){
                ss+=s[i];
                i++;
            }
            int l=stoi(ss);
            string sss="";
            int j=i+1;
            while(j<n && sss.size()<l){
                sss+=s[j];
                j++;
            }
            vec.push_back(sss);
            i=j-1;
        }
        return vec;
    }
};
