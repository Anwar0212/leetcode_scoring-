class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        int n = nums.size();

        for (int j = 0; j < n; j++) {
            for (int i = 1 + j; i < n; i++) {
                if (nums[j] + nums[i] == target) {
                    return {j, i};
                }
            }
        }

        return {};
    }
};