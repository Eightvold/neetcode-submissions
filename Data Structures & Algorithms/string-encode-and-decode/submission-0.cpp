class Solution {
   public:
    string encode(vector<string>& strs) {
        string code = "";
        for (string n : strs) {
            code += to_string(n.size()) + "#" + n;
        }
        return code;
    }

    vector<string> decode(string s) {
        int l = 0;
        int r = l;
        vector<string> result;

        while (l < s.size()) {
            if (s[r + 1] != '#') {  // if s[r+1] isn't # then its a number
                                    // so increase r to include this new number.
                r++;
                continue;
            }
            // once we have the index of the start and end of the number we convert it to an int
            int dist = stoi(s.substr(l, r - l + 1));
            l = r + 2;
            r = l + dist - 1;
            result.push_back(s.substr(l, dist));
            l = r + 1;
            r = l;
        }
        return result;
    }
};
