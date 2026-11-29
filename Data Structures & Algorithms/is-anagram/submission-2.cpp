class Solution {
public:
    bool isAnagram(string s, string t) {
        
        // s -> alphabet frequency array
        // t -> alphabet frequency array

        // agar exactly match hua toh we are good

        // if(s.length()!=t.length()) return false;

        // vector<int> freq_s(26,0);
        // vector<int> freq_t(26,0);

        // for(int i=0;i<s.length();i++){
        //     freq_s[s[i]-'a']++;
        //     freq_t[t[i]-'a']++;
        // }
        
        // if(freq_s == freq_t) return true;
        // return false;
        
        // map for s -> <{r,2},{a,2},{c,2},{e,1}>
        // map for t -> <{r,2},{a,2},{c,2},{e,1}>

        // if both maps match byte by byte we good nigga
        if(s.length()!=t.length()) return false;
        map<char, int>mp_s;
        map<char, int>mp_t;

        //map for s
        for(int i=0;i<s.length();i++){
            if(mp_s.find(s[i])!= mp_s.end()) mp_s[s[i]]++;
            else mp_s[s[i]]=0;
        }
        //map for t
        for(int i=0;i<t.length();i++){
            if(mp_t.find(t[i])!= mp_t.end()) mp_t[t[i]]++;
            else mp_t[t[i]]=0;
        }

        if(mp_s.size()!=mp_t.size()) return false;

        for(auto it:mp_t){
            // r a c e 
            // map for s -> <{j,1},{a,1},{r,1}>
            // map for t -> <{j,1},{a,1},{m,1}>
            if(mp_s.find(it.first)==mp_s.end()) return false;
            if(mp_s[it.first]!=it.second) return false;
        }

        
        return true;
        
        
        
        
        
        
        
        
        
        
        
        
        // one solution that comes into my mind is character frequency array
        // since we only have 26 alphabets we can easily make a static one.

        // if(s.size()!= t.size()) return false;

        // vector<int> freq_s(26,0);
        // vector<int> freq_t(26,0);

        // for(int i=0;i<s.length();i++){
        //     freq_s[s[i]-97]++;
        //     freq_t[t[i]-97]++;
        // }

        // if(freq_s==freq_t) return true;
        // else return false;
    }
};
