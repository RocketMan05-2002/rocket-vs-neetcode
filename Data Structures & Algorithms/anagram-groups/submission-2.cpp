class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& vec) {
        map<vector<int>,vector<string>>mp;
        for(int i=0;i<vec.size();i++){
            string temp = vec[i]; //"act"
            // we make freq array of this string
            vector<int> freq(26,0);
            for(int j=0;j<temp.length();j++){
                freq[temp[j]-'a']++;
            }
            if(mp.find(freq)!=mp.end()) mp[freq].push_back(temp);
            else mp[freq]={temp};
        }
        vector<vector<string>> res;
        for(auto it:mp){
            res.push_back(it.second);
        }
        return res;
    }
};
