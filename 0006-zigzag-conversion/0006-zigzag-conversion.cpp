class Solution {
public:
    string convert(string s, int numRows) {
        string ans = "";
        vector<vector<char>> mat(numRows, vector<char>(s.length(), '\0'));
        int col = 0;
        int c = 0;
        int n = s.length()-1;
        while(c<=n){
            for(int i =0;i<numRows && c<=n;i++){
                mat[i][col] = s[c];
                c++;
            }
            col++;
            for (int i = numRows - 2; i >= 1 && c <= n; i--) {
                mat[i][col] = s[c];
                c++;
                col++;
            }
        }
        for (int row = 0; row < numRows; row++) {
            for (int j = 0; j < col; j++) {
                if (mat[row][j] != '\0') {
                    ans += mat[row][j];
                }
            }
        }
        return ans;
    }
};