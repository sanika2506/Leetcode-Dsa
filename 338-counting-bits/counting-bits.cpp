class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> arr;
        int count = 0;
        for(int i = 0;i<=n;i++){
            count =0;
            int temp = i;
            while(temp!=0){
                if(temp%2!=0){
                    count++;
                }
                temp/=2;
            }
            arr.push_back(count);
        }
        return arr;
    }
};