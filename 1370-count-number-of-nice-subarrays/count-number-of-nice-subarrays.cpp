class Solution {
public:
    int numberOfSubarrays(vector<int>& a, int k) {

        int left = 0, sum = 0, count1 = 0;
        int g = k;

        for (int right = 0; right < a.size(); right++) {

            sum += (a[right] % 2);

            while (sum > g) {
                sum -= (a[left] % 2);
                left++;
            }

            count1 += (right - left + 1);
        }

        left = 0;
        sum = 0;
        int count2 = 0;
        g = k - 1;

        for (int right = 0; right < a.size(); right++) {

            sum += (a[right] % 2);

            while (sum > g) {
                sum -= (a[left] % 2);
                left++;
            }

            count2 += (right - left + 1);
        }

        return count1 - count2;
    }
};