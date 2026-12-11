class Solution {
public:
    bool checkIfPangram(string sentence) {
        if(sentence.length()<26){
            return false;
        }
        map<char,int> ans;
        for(int i = 0;i<sentence.length();i++){
            ans[sentence[i]] += 1;
        }   
        for(char c = 'a';c<='z';c++){
            if(ans[c]<1){
                return false;
            }
        } 
        return true;
    }
};