class Solution {
public:
    bool isAnagram(string s, string t) {
        
        // s -> alphabet frequency array
        // t -> alphabet frequency array

        // agar exactly match hua toh we are good

        if(s.length()!=t.length()) return false;

        vector<int> freq_s(26,0);
        vector<int> freq_t(26,0);

        for(int i=0;i<s.length();i++){
            freq_s[s[i]-'a']++;
            freq_t[t[i]-'a']++;
        }
        
        if(freq_s == freq_t) return true;
        return false;
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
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
