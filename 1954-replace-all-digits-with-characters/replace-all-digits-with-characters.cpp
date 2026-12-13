class Solution {
public:
    string replaceDigits(string s) {
        string ans="";
        for(int i =0;i<s.length();i++){
            if(i%2==0){
                ans+=s[i];
            }else{
                int ascii = static_cast<unsigned char>(s[i-1]);
                ans+= char(ascii + (s[i]-'0'));
            }
        }
        return ans;
    }
};