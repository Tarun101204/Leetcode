class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int min =0;
        long long total = 0;
        int n = nums.size();
        long long minDiff = LLONG_MAX;
        long long before = 0;
        int ansIndex = 0;
        for(int i =0;i<n;i++){
            total += nums[i];
        }
        for(int i =0;i<n;i++){
             before += nums[i];
            
            long long leftAvg = before / (i + 1);
            long long after = total - before;
            long long rightAvg = (i == n - 1) ? 0 : after / (n - i - 1);
            long long diff = abs(leftAvg - rightAvg);
            if (diff < minDiff) {
                minDiff = diff;
                ansIndex = i;
            }
        }
        return ansIndex;
    }
};