class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> lit(n + 1, 0);
        for (int i = 0; i < n; i++) {
            int power = lights[i];
            if (power > 0) {
                int left = max(0, i - power);
                int right = min(n - 1, i + power);

                lit[left]++;
                lit[right + 1]--;
            }
        }
        for (int i = 1; i < n; i++) {
            lit[i] += lit[i - 1];
        }
        int newLights = 0;
        int i = 0;
        while (i < n) {
            if (lit[i] > 0) {
                i++;
            } else {
                newLights++;
                i += 3;
            }
        }
        return newLights;
    }
};
