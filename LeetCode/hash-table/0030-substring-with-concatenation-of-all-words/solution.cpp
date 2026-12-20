class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> ans;
        int n = s.size(), k = words.size(), m = words[0].size();
        unordered_map<string, int> freq;
        for (auto& w : words) freq[w]++;
        for (int i = 0; i < m; i++) {
            unordered_map<string, int> seen;
            int left = i, cnt = 0;
            for (int j = i; j + m <= n; j += m) {
                string w = s.substr(j, m);
                if (freq.find(w) == freq.end()) {
                    seen.clear();
                    cnt =0;
                    left = j + m;
                    continue;
                }
                seen[w]++;
                cnt++;
                while (seen[w] > freq[w]) {
                    seen[s.substr(left, m)]--;
                    cnt--;
                    left += m;
                }
                if (cnt == k) {
                    ans.push_back(left);
                    seen[s.substr(left, m)]--;
                    cnt--;
                    left += m;
                }
            }
        }
        return ans;
    }
};
