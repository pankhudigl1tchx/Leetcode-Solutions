class Solution {
public:
    int maxActiveSectionsAfterTrade(string s) {

        int ones = count(s.begin(), s.end(), '1');

        string t = "1" + s + "1";

        int ans = ones;

        for (int i = 1; i < t.size() - 1; i++) {

            if (t[i] == '1' and t[i - 1] == '0') {

                int j = i;

                while (t[j] == '1')
                    j++;

                if (t[j] == '0') {

                    int left = 0;
                    int right = 0;

                    for (int k = i - 1; k >= 0 and t[k] == '0'; k--)
                        left++;

                    for (int k = j; k < t.size() and t[k] == '0'; k++)
                        right++;

                    ans = max(ans, ones + left + right);
                }

                i = j - 1;
            }
        }

        return ans;
    }
};