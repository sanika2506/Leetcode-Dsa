class Solution {
public:
    string binary(int start){
        string s = "";
        if (start == 0) {
            s = "0";
        } else {
            while (start != 0) {
                if (start % 2 == 0) {
                    s += "0";
                } else {
                    s += "1";
                }
            start = start / 2;
        }   
        reverse(s.begin(), s.end());
        }
        return s;
    }
    int minBitFlips(int start, int goal) {
        string s = binary(start);
        string g = binary(goal);
        int count = 0;
        while (s.length() < g.length()) {
            s = "0" + s;
        }
        while (g.length() < s.length()) {
            g = "0" + g;
        }
        for(int i = 0;i<s.length();i++){
            if(s[i]!=g[i]){
                count++;
            }
        }
        return count;
    }
};