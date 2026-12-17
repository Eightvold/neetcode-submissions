class Solution {
   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        vector<int> output;
        for (int n : nums) {
            freq[n]++;
        }

        vector<pair<int, int>> sortedFreq(freq.begin(), freq.end());
        sort(sortedFreq.begin(), sortedFreq.end(),
             [](const auto& a, const auto& b) { return a.second > b.second; });
        for(int i = 0; i < k; i++) {
            output.push_back(sortedFreq[i].first);
        }

        return output;
    }
};
