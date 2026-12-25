class Solution {
public:
    int maxhist(vector<int> &mat){
        stack<int> st;
        int maxArea = 0;
        int nse = -1;
        int pse= -1;
        int element = 0;
        for(int i = 0;i<mat.size();i++){
            while(!st.empty() && mat[st.top()] > mat[i]){
                element = st.top();
                st.pop();
                nse = i;
                pse = st.empty()?-1:st.top();
                maxArea = max(maxArea , (mat[element] * (nse - pse - 1)));
            }
            st.push(i);
        }
        while(!st.empty()){
            nse = mat.size();
            element = st.top();
            st.pop();
            pse = st.empty() ? -1 : st.top();
            maxArea = max(maxArea , (mat[element] * (nse - pse - 1)));
            }
        return maxArea;
    }
    
    int maximalRectangle(vector<vector<char>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        int maxArea = 0;
        vector<vector<int>> preFixSum(m,vector<int>(n, 0));
        for(int j = 0;j<n;j++){
            int sum = 0;
            for(int i = 0;i<m;i++){
                sum += (matrix[i][j] - '0');
                if(matrix[i][j]== '0'){
                    sum = 0;
                }
                preFixSum[i][j] = sum;
            }
        }
        for(int i = 0;i<m;i++){
            maxArea = max(maxArea , maxhist(preFixSum[i]));
        }
        return maxArea;
    }
};