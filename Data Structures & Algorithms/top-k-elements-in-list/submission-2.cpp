class Solution {
   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        vector<vector<int>> buckets(nums.size()+1);
        vector<int> output;
        //freq table.
        for (int n : nums) {
            freq[n]++;
        }
        // now add from freq table to array
        for (auto entry : freq) {
            buckets[entry.second].push_back(entry.first);
        }
        // now we iterate the array and fill output until we reach k.
        for (int i = buckets.size()-1; i >= 0; i--) {
            for (int n : buckets[i]) {
                output.push_back(n);
                if (output.size() == k) {
                    return output;
                }
            }
        }
        return output;
    }
};
