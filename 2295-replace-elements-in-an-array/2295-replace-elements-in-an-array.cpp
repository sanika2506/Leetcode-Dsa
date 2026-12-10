class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int,int> ans;
        for(int i = 0;i<nums.size();i++){
            ans[nums[i]] = i;
        }
        for(int i = 0;i<operations.size();i++){
            int oldval = operations[i][0];
            int newval = operations[i][1];
            int idx = ans[oldval];
            nums[idx] = newval;
            ans.erase(oldval);
            ans[newval] = idx;
        }
        return nums;
    }
};