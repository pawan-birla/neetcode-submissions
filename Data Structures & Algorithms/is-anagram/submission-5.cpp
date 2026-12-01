class Solution {
public:
    bool isAnagram(string s, string t) {
        
        if(s.size() != t.size()) return false;
        unordered_map<char, int> mp;
        for(auto it = s.begin(); it != s.end(); it++){
            mp[*it]++;
        }
        for(auto it = t.begin(); it != t.end(); it++){
            mp[*it]--;
            if(mp[*it] == 0)mp.erase(*it);
        }

        if(mp.size() == 0)return true;
        else return false;
        
        
        
        
        
        
        
        // sort(s.begin(), s.end());
        // sort(t.begin(), t.end());
        // if(s==t)return true;
        // else return false;
    }
};
