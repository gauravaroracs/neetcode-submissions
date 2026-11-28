class Solution {
public:
    bool isAnagram(string s, string t) {

        if(s.size()!=t.size()){
            return false;
        }

        int temp[26]= {0};

        for(int i=0;i<s.size();i++){
            temp[s[i]-'a']++;
            temp[t[i]-'a']--;
        }

        for(auto x: temp){
            if(x >=1){
                return false;
            }
        }
        return true;
        
    }
};
