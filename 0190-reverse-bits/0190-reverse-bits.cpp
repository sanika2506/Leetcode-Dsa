class Solution {
public:
    int reverseBits(int n) {
        vector<int> binary;
        for(int i =0;i<32;i++){
            if(n%2==0){
                binary.push_back(0);
            }else{
                binary.push_back(1);
            }
            n /=2;
        }
        reverse(binary.begin(),binary.end());
        int ans = 0;
        for(int i = 0;i<binary.size();i++){
            ans += binary[i]*pow(2,i);
        }
        return ans;
    }
};