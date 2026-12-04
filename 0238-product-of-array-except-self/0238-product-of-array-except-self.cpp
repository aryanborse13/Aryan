class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        long long product = 1;
        long long p2 = 1;
        int noz = 0;

        for (int i = 0; i < n; i++) {
            if (nums[i] == 0) {
                noz++;
                if (noz > 1) return vector<int>(n, 0); // Early exit: answer is all zeros
            } else {
                p2 *= nums[i];
            }
            product *= nums[i];
        }

        for (int i = 0; i < n; i++) {
            if (nums[i] == 0) nums[i] = p2;
            else nums[i] = product / nums[i];
        }
        return nums;
    }
};