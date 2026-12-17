class Solution {
   public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> checkStore;

        for (const string& s : strs) {
            string tempS = s;
            sort(tempS.begin(), tempS.end());

            checkStore[tempS].push_back(s);
        }
        vector<vector<string>> result;
        for (const auto& entry : checkStore) {
            result.push_back(entry.second);
        }
        return result;


    }
};
