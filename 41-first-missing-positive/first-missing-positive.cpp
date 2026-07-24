class Solution {
public:
    int firstMissingPositive(vector<int>& a) {
        sort(a.begin(), a.end());

        int ans = 1;

        for (int x : a) {
            if (x == ans)
                ans++;
        }

        return ans;
    }
};