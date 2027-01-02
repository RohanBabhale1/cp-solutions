class Solution {
public:
    int secondHighest(string s) {
        int freq[10] = {0};

        for (unsigned char ch : s) {
            if (isdigit(ch)) {
                freq[ch - '0']++;
            }
        }
        int k = 1;
        for (int i = 9; i >= 0; i--) {
            if (freq[i]) {
                if(k==0) {
                    return i;
                }
                k--;
            }
        }
        return -1;
    }
};
