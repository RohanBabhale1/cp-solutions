class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string r = "";

        for (auto &u : words) {
            r += u;

            if (r == s)
                return true;

            if (r.size() > s.size())
                return false;
        }

        return false;
    }
};
