class Solution {
public:
    int numSubarraysWithSum(vector<int>& a, int g) {

        int left = 0, sum = 0, count1 = 0;
        int k = g;

        for (int right = 0; right < a.size(); right++) {
            sum += a[right];

            while (sum > k) {
                sum -= a[left];
                left++;
            }

            count1 += (right - left + 1);
        }

        if (g == 0) return count1;

        left = 0;
        sum = 0;
        int count2 = 0;
        k = g - 1;

        for (int right = 0; right < a.size(); right++) {
            sum += a[right];

            while (sum > k) {
                sum -= a[left];
                left++;
            }

            count2 += (right - left + 1);
        }

        return count1 - count2;
    }
};