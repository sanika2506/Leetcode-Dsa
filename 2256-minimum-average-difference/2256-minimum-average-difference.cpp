class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long TotalSum = 0;
        for(int i = 0;i<nums.size();i++){
            TotalSum += nums[i];
        }
        int mini = INT_MAX;
        long long leftSum = 0;
        int leftAvg = 0;
        long long rightSum = 0;
        int rightAvg = 0;
        int n = nums.size();
        int ans = 0;
        for(int i = 0;i<n;i++){
            leftSum+=nums[i];
            rightSum = TotalSum - leftSum;
            leftAvg = leftSum/(i+1);
            rightAvg = (n - i - 1 == 0) ? 0 : rightSum / (n - i - 1);
            int diff = abs(leftAvg - rightAvg);
            if(diff < mini){
                mini = diff;
                ans = i;
            }
        }
        return ans;
    }
};