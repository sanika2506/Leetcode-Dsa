class Solution {
public:
    char findTheDifference(string s, string t) {
        map<char,int>ans;
        for(int i = 0;i<s.length();i++){
            ans[s[i]]++;
        }
        map<char,int>ans2;
        for(int j = 0;j<t.length();j++){
            ans2[t[j]]++;
        }
        for(char c = 'a';c<= 'z';c++){
            if(ans[c] != ans2[c]){
                return c;
            }
        }
        return 'a';
    }
};