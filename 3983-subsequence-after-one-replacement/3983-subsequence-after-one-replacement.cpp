class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int i=0, k=0;
        for(int j=0; j<t.size(); j++){
            if(k<s.size() && s[k] == t[j])
            k++;
            k = max(k, i+1);
            if(i<s.size() && s[i] == t[j])
            i++;
        }
        return k >= s.size();
    }
};