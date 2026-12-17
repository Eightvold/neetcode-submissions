class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        vector<int> output;
        for (int n : nums) {
            freq[n]++;
        }

        while (k != 0) {
            int maxKey;
            int maxValue = INT_MIN;

            for (const auto& entry : freq) {
                if (entry.second > maxValue) {
                    maxKey = entry.first;
                    maxValue = entry.second;
                }
            }
            output.push_back(maxKey);
            freq.erase(maxKey);
            k--;
        }
        return output;
    }
};
