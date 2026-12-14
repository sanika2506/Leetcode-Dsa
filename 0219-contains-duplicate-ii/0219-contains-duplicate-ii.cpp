class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        // int n = nums.size();
        // int m = 0;
        // for(int i = 0;i<n-1;i++){
        //     for(int j = i+1;j<n;j++){
        //         m = abs(i-j);
        //         if(nums[i]==nums[j] && m<=k){
        //             return true;
        //         }
        //     }
        // }
        // return false;

    unordered_set<int> st;
        for(int i = 0;i<nums.size();i++){
            if(st.find(nums[i])!=st.end()){
                if(st.size()<=k){
                    return true;
            }
        }
        st.insert(nums[i]);
            if(st.size()>k){
                st.erase(nums[i-k]);
            }
        }
        return false;
    }
};