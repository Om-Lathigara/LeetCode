class Solution {
public:
    string longestPalindrome(string s) {
        int start = 0, maxLen = 0;
        int n = s.size();

        for (int i = 0; i < n; i++) {
            for (int type = 0; type < 2; type++) {
                int left = i, right = i + type;

                while (left >= 0 && right < n && s[left] == s[right]) {
                    if (right - left + 1 > maxLen) {
                        start = left;
                        maxLen = right - left + 1;
                    }

                    left--;
                    right++;
                }
            }
        }

        return s.substr(start, maxLen);
    }
};