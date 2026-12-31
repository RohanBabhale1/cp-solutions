class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_set<int> seen;
        for (const auto& row : edges) {
            for (int num : row) {
                if (seen.count(num)) {
                    return num;
                }
                seen.insert(num);
            }
        }
        return -1;
    }
};
