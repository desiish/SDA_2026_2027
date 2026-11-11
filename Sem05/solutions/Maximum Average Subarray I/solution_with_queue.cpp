class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        queue<int> window;
        int sum = 0;

        for (int i = 0; i < k; i++) {
            window.push(nums[i]);
            sum += nums[i];
        }
        int maxSum = sum;

        for (int i = k; i < nums.size(); i++) {
            sum -= window.front(); 
            window.pop();
            window.push(nums[i]); 
            sum += nums[i];
            maxSum = max(maxSum, sum);
        }

        return (double)maxSum / k;
    }
};
