class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_set<int> seen;
        for (const auto& row : edges) {
            for (int num : row) {
                if (!seen.insert(num).second) {
                    return num;
                }
            }
        }
        return -1;
    }
};
