class Solution {
   public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int pre = 1;
        vector<int> result;

        for (int n = 0; n < nums.size(); n++) {
            result.push_back(pre);
            pre = pre * nums[n];
        }
        int post = 1;
        for (int n = nums.size() - 1; n >= 0; n--) {
            result[n] = result[n] * post;
            post = post * nums[n];
        }

        return result;
    }
};
