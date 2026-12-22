class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long total = 0;
        for(int i = 0;i<nums.size();i++){
            int largest = nums[i];
            int smallest = nums[i];
            for(int j = i+1;j<nums.size();j++){
                largest = max(largest,nums[j]);
                smallest = min(smallest,nums[j]);
                total += (long long)largest - smallest;
            }
        }
        return total;
    }
};